#pragma once
#include "Curve.h"

class Circle : public Curve {
private:
    double radius;
public:
    explicit Circle(double r);
    Point3D getPoint(double t) const override;
    Vector3D getDerivative(double t) const override;
    double getRadius() const;
};