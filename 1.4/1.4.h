#pragma once
#include <string>

class Vector3D {
private:
    // Координати початкової (1) та кінцевої (2) точок
    double x1, y1, z1; 
    double x2, y2, z2; 

    // Допоміжні методи для отримання проекцій вектора (X, Y, Z)
    double getVecX() const;
    double getVecY() const;
    double getVecZ() const;

public:
    // Конструктор за замовчуванням
    Vector3D();

    // Методи доступу (геттери) - константні
    double getX1() const { return x1; }
    double getY1() const { return y1; }
    double getZ1() const { return z1; }
    double getX2() const { return x2; }
    double getY2() const { return y2; }
    double getZ2() const { return z2; }

    // Методи запису (сеттери) з перевіркою
    bool setX1(double value);
    bool setY1(double value);
    bool setZ1(double value);
    bool setX2(double value);
    bool setY2(double value);
    bool setZ2(double value);

    // Обов'язкові методи за завданням
    void Init(double x1_v, double y1_v, double z1_v, double x2_v, double y2_v, double z2_v);
    void Read();
    void Display() const;
    std::string toString() const;

    // Методи варіанту 26
    Vector3D Add(const Vector3D& other) const;
    Vector3D Subtract(const Vector3D& other) const;
    double DotProduct(const Vector3D& other) const;
    double Length() const;
    double Cosine(const Vector3D& other) const;
};