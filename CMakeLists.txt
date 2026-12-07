# CMakeList.txt: proyecto de CMake para MODANA_0, incluya el origen y defina
# la lógica específica del proyecto aquí.
#
cmake_minimum_required(VERSION 3.10)

if(POLICY CMP0141)
  cmake_policy(SET CMP0141 NEW)
  set(CMAKE_MSVC_DEBUG_INFORMATION_FORMAT
      "$<$<CONFIG:Debug,RelWithDebInfo>:ProgramDatabase>")
endif()

project(ma_1p LANGUAGES C)

if(MSVC)
    add_compile_options(/utf-8)
endif()

include(GNUInstallDirs)

set(CMAKE_INSTALL_PREFIX "${CMAKE_SOURCE_DIR}" CACHE PATH "Install path" FORCE)


set(SUNDIALS_ROOT "$ENV{SUNDIALS_ROOT}" CACHE PATH
    "Directorio raíz de la instalación de SUNDIALS")

find_path(SUNDIALS_INCLUDE_DIR
    NAMES sundials/sundials_config.h
    HINTS "${SUNDIALS_ROOT}"
    PATH_SUFFIXES include)

find_library(SUNDIALS_KINSOL_LIBRARY
    NAMES sundials_kinsol
    HINTS "${SUNDIALS_ROOT}"
    PATH_SUFFIXES lib lib64)

find_library(SUNDIALS_NVEC_SERIAL_LIBRARY
    NAMES sundials_nvecserial
    HINTS "${SUNDIALS_ROOT}"
    PATH_SUFFIXES lib lib64)

find_library(SUNDIALS_CORE_LIBRARY
    NAMES sundials_core
    HINTS "${SUNDIALS_ROOT}"
    PATH_SUFFIXES lib lib64)

if(NOT SUNDIALS_INCLUDE_DIR
   OR NOT SUNDIALS_KINSOL_LIBRARY
   OR NOT SUNDIALS_NVEC_SERIAL_LIBRARY
   OR NOT SUNDIALS_CORE_LIBRARY)
  message(FATAL_ERROR
      "No se encontró SUNDIALS. Configure SUNDIALS_ROOT o CMAKE_PREFIX_PATH.")
endif()

set(MA_1P_SOURCES
    compiler.c
    solver.c
    lex.yy.c
    modana_y.tab.c
    mod_engine.c
    hmod.h
    modana_y.tab.h
    modana_l.h)

add_library(ma_1p SHARED ${MA_1P_SOURCES})

target_include_directories(ma_1p
    PUBLIC
        "${CMAKE_CURRENT_SOURCE_DIR}"
        "${SUNDIALS_INCLUDE_DIR}")

target_link_libraries(ma_1p
    PUBLIC
        "${SUNDIALS_KINSOL_LIBRARY}"
        "${SUNDIALS_NVEC_SERIAL_LIBRARY}"
        "${SUNDIALS_CORE_LIBRARY}")

add_executable(modana modana.c)
target_link_libraries(modana PRIVATE ma_1p)

install(TARGETS ma_1p
    RUNTIME DESTINATION "${CMAKE_INSTALL_BINDIR}"
    LIBRARY DESTINATION "${CMAKE_INSTALL_LIBDIR}"
    ARCHIVE DESTINATION "${CMAKE_INSTALL_LIBDIR}")

install(TARGETS modana
    RUNTIME DESTINATION "${CMAKE_INSTALL_BINDIR}")