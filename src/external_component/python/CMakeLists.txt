pybind11_add_module(
  geometric_objects_py
  MODULE
    circle.cpp
)

set_target_properties(
  geometric_objects_py
  PROPERTIES
    OUTPUT_NAME geometric_objects
)


target_link_libraries(
  geometric_objects_py
  PRIVATE
    lib::cpp
    lib::shape_registration
    geometric_objects::cpp
    pybind11::headers
    Python::Module
)

add_library(
  geometric_objects::py ALIAS geometric_objects_py
)

configure_file(__init__.py.in ${CMAKE_CURRENT_BINARY_DIR}/__init__.py @ONLY)

set_target_properties(
  geometric_objects_py
  PROPERTIES
    INSTALL_RPATH
      "$ORIGIN/../../../;${CMAKE_INSTALL_RPATH}")
