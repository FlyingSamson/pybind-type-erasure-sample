#include <pybind11/pybind11.h>

// ideally this would be part of pybind so that we do not need to use anything
// from the pybind11::detail namespace in user code

namespace py = pybind11;


namespace pybind_extension {

template<typename Concrete, typename TypeErased>
void register_type_erased_type(py::handle type_erased_class_handle) {
  // Declare a casting constructor that wraps a concrete object into a TypeErased object
  py::cpp_function casting_ctor{[](py::detail::value_and_holder& v_h, Concrete concrete) {
                                  v_h.value_ptr() = new TypeErased(std::forward<Concrete>(concrete));
                                },
                                py::detail::is_new_style_constructor(), py::name("__init__"),
                                py::is_method(type_erased_class_handle),
                                py::sibling(py::getattr(type_erased_class_handle, "__init__", py::none()))};

  // Register the casting constructor as another __init__ function of the type erased base class
  type_erased_class_handle.attr("__init__") = casting_ctor;

  // tell pybind11 that it can implicitly convert an object of Concrete type to a TypeErased object
  py::implicitly_convertible<Concrete, TypeErased>();
}

}