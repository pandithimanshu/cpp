#include <iostream>
#include <cmath>

class Triangle {
private:
    double side1, side2, side3;

public:
    Triangle(double s1, double s2, double s3) : side1(s1), side2(s2), side3(s3) {
        if (side1 <= 0 || side2 <= 0 || side3 <= 0) {
            throw std::invalid_argument("All sides must be greater than 0.");
        }
        if (side1 + side2 <= side3 || side1 + side3 <= side2 || side2 + side3 <= side1) {
            throw std::invalid_argument("Sum of any two sides must be greater than the third side.");
        }
    }

    double calculateArea() {
        double s = (side1 + side2 + side3) / 2;
        return std::sqrt(s * (s - side1) * (s - side2) * (s - side3));
    }

    double calculateArea(double base, double height) {
        return 0.5 * base * height;
    }
};

int main() {
    try {
        double side1, side2, side3;
        std::cout << "Enter the lengths of the sides of the triangle: ";
        std::cin >> side1 >> side2 >> side3;

        Triangle triangle(side1, side2, side3);

        double area = triangle.calculateArea();
        std::cout << "Area of the triangle using Heron's formula: " << area << std::endl;

        double base, height;
        std::cout << "Enter the base and height of the right-angled triangle: ";
        std::cin >> base >> height;

        area = triangle.calculateArea(base, height);
        std::cout << "Area of the right-angled triangle: " << area << std::endl;
    } catch (const std::exception& e) {
        std::cout << "Exception occurred: " << e.what() << std::endl;
    }

    return 0;
}