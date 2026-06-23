add_library(
  cpp
)
add_library(
  lib::cpp ALIAS cpp
)

target_sources(
  cpp
  PRIVATE
    src/lib.cpp
  PUBLIC
    FILE_SET
      lib_headers
      TYPE
        HEADERS
      BASE_DIRS
        include
      FILES
        include/shape_lib/lib.hpp
        include/shape_lib/shape.hpp
)

add_subdirectory(python)