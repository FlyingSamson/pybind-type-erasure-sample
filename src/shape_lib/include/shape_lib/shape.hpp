#pragma once

#include <memory>

namespace shape_lib {
// type erased class
class Shape {
 private:

  class ShapeConcept {
   public:

    virtual ~ShapeConcept() = default;

    [[nodiscard]] virtual auto clone() const -> std::unique_ptr<ShapeConcept> = 0;

    virtual auto draw() const -> void = 0;
  };

  template<typename ShapeT>
  class ShapeModel : public ShapeConcept {
   public:
    explicit ShapeModel(ShapeT shape) : _shape(std::move(shape)) {}

    [[nodiscard]] auto clone() const -> std::unique_ptr<ShapeConcept> override {
      return std::make_unique<ShapeModel>(*this);
    }

    auto draw() const -> void override {
      return _shape.draw();
    }

    ShapeT _shape;
  };

 public:
  template<typename ShapeT>
  Shape(ShapeT Shape) : _pimpl(std::make_unique<ShapeModel<ShapeT>>(std::move(Shape))) {}

  ~Shape() = default;

  Shape(const Shape& other) : _pimpl(other._pimpl->clone()) {}


  Shape& operator=(const Shape& other) {
    Shape copy(other);
    _pimpl.swap(copy._pimpl);
    return *this;
  }

  Shape(Shape&&) noexcept = default;
  Shape& operator=(Shape&&) noexcept = default;


  auto draw() const -> void {
    return _pimpl->draw();
  }

 private:
  std::unique_ptr<ShapeConcept> _pimpl;
};

}