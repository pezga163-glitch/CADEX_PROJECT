#include "Helix.h"
#include <cmath>
#include <stdexcept>

const double PI = 3.14159265358979323846;

Helix::Helix(double r, double s) : radius(r), step(s) {
    if (r <= 0 || s <= 0) throw std::invalid_argument("Radius and step must be positive");
}

Point3D Helix::getPoint(double t) const {
    return { radius * std::cos(t), radius * std::sin(t), step * (t / (2.0 * PI)) };
}

Vector3D Helix::getDerivative(double t) const {
    return { -radius * std::sin(t), radius * std::cos(t), step / (2.0 * PI) };
}