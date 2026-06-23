#include <shape_lib/shape.hpp>
#include <pybind11/pybind11.h>

#include "pybind_extension.hpp"

namespace py = pybind11;

namespace shape_lib {

template<typename ConcreteShape>
void register_shape() {
  // Import the type erased class from its module
  auto type_erased_backend_class_handle{py::module_::import("shapes").attr("Shape")};
  pybind_extension::register_type_erased_type<ConcreteShape, Shape>(type_erased_backend_class_handle);
}

}  // namespace shapes