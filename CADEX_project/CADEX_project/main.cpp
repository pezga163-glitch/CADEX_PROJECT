#include <iostream>
#include <vector>
#include <memory>
#include <random>
#include <algorithm>
#include <numeric>
#include "Curve.h"
#include "Circle.h"
#include "Ellipse.h"
#include "Helix.h"

const double PI = 3.14159265358979323846;

int main() {
    // Генератор случайных чисел
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_real_distribution<> disRadius(1.0, 10.0);
    std::uniform_real_distribution<> disStep(1.0, 5.0);
    std::uniform_int_distribution<> disType(0, 2);

    std::vector<std::shared_ptr<Curve>> curves;

    // Заполняем контейнер
    for (int i = 0; i < 10; ++i) {
        int type = disType(gen);
        if (type == 0) {
            curves.push_back(std::make_shared<Circle>(disRadius(gen)));
        }
        else if (type == 1) {
            curves.push_back(std::make_shared<Ellipse>(disRadius(gen), disRadius(gen)));
        }
        else {
            curves.push_back(std::make_shared<Helix>(disRadius(gen), disStep(gen)));
        }
    }

    // Вывод при t = PI/4
    std::cout << "--- Points and Derivatives at t = PI/4 ---\n";
    double t = PI / 4.0;
    for (const auto& curve : curves) {
        Point3D p = curve->getPoint(t);
        Vector3D d = curve->getDerivative(t);
        std::cout << "Point: (" << p.x << ", " << p.y << ", " << p.z << ") | "
            << "Derivative: (" << d.x << ", " << d.y << ", " << d.z << ")\n";
    }

    // Второй контейнер (только окружности)
    std::vector<std::shared_ptr<Circle>> circles;
    for (const auto& curve : curves) {
        if (auto circle = std::dynamic_pointer_cast<Circle>(curve)) {
            circles.push_back(circle);
        }
    }

    // Сортировка по радиусу
    std::sort(circles.begin(), circles.end(),
        [](const std::shared_ptr<Circle>& a, const std::shared_ptr<Circle>& b) {
            return a->getRadius() < b->getRadius();
        });

    std::cout << "\n--- Sorted Circles Radii ---\n";
    for (const auto& c : circles) {
        std::cout << c->getRadius() << " ";
    }
    std::cout << "\n";

    // Сумма радиусов
    double totalSum = std::accumulate(circles.begin(), circles.end(), 0.0,
        [](double sum, const std::shared_ptr<Circle>& c) {
            return sum + c->getRadius();
        });

    std::cout << "Total sum of radii: " << totalSum << "\n";

    return 0;
}