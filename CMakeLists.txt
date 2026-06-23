cmake_minimum_required(
  VERSION
  3.24
)

project(pybind_test)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

include(FetchContent)

set(PYBIND11_FINDPYTHON ON)
FetchContent_Declare(
  pybind11
  GIT_REPOSITORY
    https://github.com/pybind/pybind11
  GIT_TAG
    d03662f0984f652b60e7ddce53d3868002275197 # tag 3.0.4 on 2026-04-19
  GIT_SHALLOW
    TRUE
  SOURCE_DIR
    ${FETCHCONTENT_BASE_DIR}/pybind11
    BINARY_DIR ${CMAKE_BINARY_DIR}/_deps/pybind11-build
)
FetchContent_MakeAvailable(pybind11)

add_subdirectory(src/shape_lib)
add_subdirectory(src/external_component)
