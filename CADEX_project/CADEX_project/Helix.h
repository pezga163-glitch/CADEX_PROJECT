#pragma once
#include "Curve.h"

class Helix : public Curve {
private:
    double radius, step;
public:
    Helix(double r, double s);
    Point3D getPoint(double t) const override;
    Vector3D getDerivative(double t) const override;
};