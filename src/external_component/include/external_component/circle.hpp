#include <iostream>

namespace geometric_objects {
  struct Circle {
      double x;
      double y;
      double r;

      Circle(double x, double y, double r) : x(x), y(y), r(r) {}
      auto draw() const -> void {
        std::cout << "(x, y, r) = (" << x << ", " << y << ", " << r << ")\n";
      }
  };
}