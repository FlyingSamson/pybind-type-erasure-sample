#include "shape_lib/lib.hpp"

#include "shape_lib/shape.hpp"

namespace shape_lib {

auto draw(Shape shape) -> void {
  shape.draw();
}
}  // namespace shape_lib
