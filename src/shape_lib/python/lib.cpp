#include <pybind11/pybind11.h>

#include <shape_lib/lib.hpp>
#include <shape_lib/shape.hpp>

// binding code

namespace py = pybind11;
using namespace pybind11::literals;

PYBIND11_MODULE(shapes, m) {  // NOLINT
  py::class_<shape_lib::Shape>(m, "Shape");

  m.def("draw", &shape_lib::draw, "shape"_a.none(false));
}
