pybind11_add_module(
  shapes
  MODULE
    lib.cpp
)

target_link_libraries(
  shapes
  PRIVATE
    lib::cpp
    pybind11::headers
    Python::Module
)

add_library(
  lib::py ALIAS shapes
)

configure_file(__init__.py.in ${CMAKE_CURRENT_BINARY_DIR}/__init__.py @ONLY)

set_target_properties(
  shapes
  PROPERTIES
    INSTALL_RPATH
      "$ORIGIN/../../../;${CMAKE_INSTALL_RPATH}")



add_library(
  shape_registration INTERFACE
)
add_library(
  lib::shape_registration ALIAS shape_registration
)

target_sources(
  shape_registration
  INTERFACE
    FILE_SET
      shape_registration_headers
      TYPE
        HEADERS
      BASE_DIRS
        .
      FILES
        pybind_extension.hpp
        shape_registration.hpp
)

target_link_libraries(
  shape_registration
  INTERFACE
    pybind11::headers
)