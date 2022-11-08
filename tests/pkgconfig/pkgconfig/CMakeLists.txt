cmake_minimum_required(VERSION 3.0)
find_package(PkgConfig REQUIRED)

project(PkgConfigTest
  LANGUAGES C
)

pkg_check_modules(OPENCL_HEADERS REQUIRED OpenCL-Headers)

add_executable(${PROJECT_NAME}
  ../pkgconfig.c
)

target_include_directories(${PROJECT_NAME}
  PRIVATE
    ${OPENCL_HEADERS_INCLUDE_DIRS}
)

target_compile_options(${PROJECT_NAME}
  PRIVATE
    ${OPENCL_HEADERS_CFLAGS_OTHER}
)

target_compile_definitions(${PROJECT_NAME}
  PRIVATE
    CL_TARGET_OPENCL_VERSION=120
)

include(CTest)

add_test(
  NAME ${PROJECT_NAME}
  COMMAND ${PROJECT_NAME}
)
