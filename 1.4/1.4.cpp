#include "1.4.h"
#include <iostream>
#include <cmath>
#include <sstream>

using namespace std;

// Конструктор
Vector3D::Vector3D() {
    x1 = y1 = z1 = 0;
    x2 = y2 = z2 = 0;
}

// Приватні допоміжні методи для зручності
double Vector3D::getVecX() const { return x2 - x1; }
double Vector3D::getVecY() const { return y2 - y1; }
double Vector3D::getVecZ() const { return z2 - z1; }

// --- Сеттери з валідацією ---
// Для демонстрації перевірки введемо ліміт координат [-100000; 100000]
bool Vector3D::setX1(double value) { if (value >= -100000 && value <= 100000) { x1 = value; return true; } return false; }
bool Vector3D::setY1(double value) { if (value >= -100000 && value <= 100000) { y1 = value; return true; } return false; }
bool Vector3D::setZ1(double value) { if (value >= -100000 && value <= 100000) { z1 = value; return true; } return false; }
bool Vector3D::setX2(double value) { if (value >= -100000 && value <= 100000) { x2 = value; return true; } return false; }
bool Vector3D::setY2(double value) { if (value >= -100000 && value <= 100000) { y2 = value; return true; } return false; }
bool Vector3D::setZ2(double value) { if (value >= -100000 && value <= 100000) { z2 = value; return true; } return false; }

// --- Обов'язкові методи ---
void Vector3D::Init(double x1_v, double y1_v, double z1_v, double x2_v, double y2_v, double z2_v) {
    if (!setX1(x1_v) || !setY1(y1_v) || !setZ1(z1_v) || 
        !setX2(x2_v) || !setY2(y2_v) || !setZ2(z2_v)) {
        cout << "Помилка ініціалізації: значення виходять за допустимі межі!\n";
    }
}

void Vector3D::Read() {
    double x1_v, y1_v, z1_v, x2_v, y2_v, z2_v;
    cout << "Введіть координати початку вектора (x1 y1 z1): ";
    cin >> x1_v >> y1_v >> z1_v;
    cout << "Введіть координати кінця вектора (x2 y2 z2): ";
    cin >> x2_v >> y2_v >> z2_v;
    Init(x1_v, y1_v, z1_v, x2_v, y2_v, z2_v);
}

void Vector3D::Display() const {
    cout << toString() << endl;
}

std::string Vector3D::toString() const {
    std::stringstream ss;
    ss << "Вектор: Початок(" << x1 << ", " << y1 << ", " << z1 
       << ") -> Кінець(" << x2 << ", " << y2 << ", " << z2 << ") | "
       << "Проекції: {" << getVecX() << ", " << getVecY() << ", " << getVecZ() << "}";
    return ss.str();
}

// --- Методи варіанту 26 ---
Vector3D Vector3D::Add(const Vector3D& other) const {
    Vector3D result;
    // Новий вектор базується з (0,0,0) до суми проекцій
    result.Init(0, 0, 0, 
                getVecX() + other.getVecX(), 
                getVecY() + other.getVecY(), 
                getVecZ() + other.getVecZ());
    return result;
}

Vector3D Vector3D::Subtract(const Vector3D& other) const {
    Vector3D result;
    result.Init(0, 0, 0, 
                getVecX() - other.getVecX(), 
                getVecY() - other.getVecY(), 
                getVecZ() - other.getVecZ());
    return result;
}

double Vector3D::DotProduct(const Vector3D& other) const {
    return (getVecX() * other.getVecX() + 
            getVecY() * other.getVecY() + 
            getVecZ() * other.getVecZ());
}

double Vector3D::Length() const {
    return std::sqrt(getVecX()*getVecX() + getVecY()*getVecY() + getVecZ()*getVecZ());
}

double Vector3D::Cosine(const Vector3D& other) const {
    double len1 = Length();
    double len2 = other.Length();
    if (len1 == 0 || len2 == 0) {
        return 0; // Захист від ділення на нуль
    }
    return DotProduct(other) / (len1 * len2);
}