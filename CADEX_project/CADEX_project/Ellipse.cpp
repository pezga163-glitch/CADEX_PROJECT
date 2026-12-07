#include "Ellipse.h"
#include <cmath>
#include <stdexcept>

Ellipse::Ellipse(double rX, double rY) : radiusX(rX), radiusY(rY) {
    if (rX <= 0 || rY <= 0) throw std::invalid_argument("Radii must be positive");
}

Point3D Ellipse::getPoint(double t) const {
    return { radiusX * std::cos(t), radiusY * std::sin(t), 0.0 };
}

Vector3D Ellipse::getDerivative(double t) const {
    return { -radiusX * std::sin(t), radiusY * std::cos(t), 0.0 };
}