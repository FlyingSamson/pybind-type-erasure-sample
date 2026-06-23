#include <external_component/circle.hpp>

#include <pybind11/pybind11.h>

#include <shape_registration.hpp>

namespace py = pybind11;
using namespace pybind11::literals;

PYBIND11_MODULE(geometric_objects, m) {  // NOLINT
  py::class_<geometric_objects::Circle>(m, "Circle")
      .def(py::init(
               [](double x, double y, double r) {
                 return std::make_unique<geometric_objects::Circle>(x, y, r);
               }),
           "x"_a.none(false), "y"_a.none(false), "r"_a.none(false));

  shape_lib::register_shape<geometric_objects::Circle>();
}
