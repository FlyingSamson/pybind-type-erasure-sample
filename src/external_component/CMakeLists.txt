add_library(
  geometric_objects
)
add_library(
  geometric_objects::cpp ALIAS geometric_objects
)

set_target_properties(
  geometric_objects
  PROPERTIES
    LINKER_LANGUAGE CXX
)


target_sources(
  geometric_objects
  PUBLIC
    FILE_SET
      lib_headers
      TYPE
        HEADERS
      BASE_DIRS
        include
      FILES
        include/external_component/circle.hpp
)

add_subdirectory(python)