#include "Circle.h"
#include <cmath>
#include <stdexcept>

Circle::Circle(double r) : radius(r) {
    if (r <= 0) throw std::invalid_argument("Radius must be positive");
}

Point3D Circle::getPoint(double t) const {
    return { radius * std::cos(t), radius * std::sin(t), 0.0 };
}

Vector3D Circle::getDerivative(double t) const {
    return { -radius * std::sin(t), radius * std::cos(t), 0.0 };
}

double Circle::getRadius() const { return radius; }