#pragma once
#include "Curve.h"

class Ellipse : public Curve {
private:
    double radiusX, radiusY;
public:
    Ellipse(double rX, double rY);
    Point3D getPoint(double t) const override;
    Vector3D getDerivative(double t) const override;
};