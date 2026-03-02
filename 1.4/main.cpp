#include <iostream>
#include "1.4.h"

using namespace std;

void demonstrateObjects() {
    cout << "\n--- Демонстрація створення об'єктів та масивів ---" << endl;

    Vector3D v1;
    v1.Init(0, 0, 0, 2, 0, 0);
    cout << "Стек об'єкт 1: " << v1.toString() << endl;

    // Створення в динамічній пам'яті
    Vector3D* v2 = new Vector3D();
    v2->Init(0, 0, 0, 0, 3, 0);
    cout << "Динамічний об'єкт 2: " << v2->toString() << endl;
    delete v2;

    // Масив об'єктів
    Vector3D arr[2];
    arr[0].Init(1, 1, 1, 2, 2, 2);
    arr[1].Init(0, 0, 0, 1, -1, 0);
    cout << "Масив об'єктів:" << endl;
    cout << "arr[0]: "; arr[0].Display();
    cout << "arr[1]: "; arr[1].Display();
    cout << "--------------------------------------------------\n" << endl;
}

int main() {
    demonstrateObjects();

    Vector3D vec1, vec2;
    cout << "Ініціалізація Вектора 1:\n";
    vec1.Read();
    cout << "Ініціалізація Вектора 2:\n";
    vec2.Read();

    int choice;
    do {
        cout << "\n====== МЕНЮ ======\n";
        cout << "1. Вивести вектори на екран\n";
        cout << "2. Додати вектори\n";
        cout << "3. Відняти вектори (Вектор 1 - Вектор 2)\n";
        cout << "4. Скалярний добуток\n";
        cout << "5. Довжина векторів\n";
        cout << "6. Косинус кута між векторами\n";
        cout << "0. Вийти\n";
        cout << "Оберіть дію: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Вектор 1: "; vec1.Display();
                cout << "Вектор 2: "; vec2.Display();
                break;
            case 2: {
                Vector3D sum = vec1.Add(vec2);
                cout << "Сума векторів: " << sum.toString() << endl;
                break;
            }
            case 3: {
                Vector3D diff = vec1.Subtract(vec2);
                cout << "Різниця векторів: " << diff.toString() << endl;
                break;
            }
            case 4:
                cout << "Скалярний добуток: " << vec1.DotProduct(vec2) << endl;
                break;
            case 5:
                cout << "Довжина Вектора 1: " << vec1.Length() << endl;
                cout << "Довжина Вектора 2: " << vec2.Length() << endl;
                break;
            case 6:
                cout << "Косинус кута: " << vec1.Cosine(vec2) << endl;
                break;
            case 0:
                cout << "Вихід з програми.\n";
                break;
            default:
                cout << "Невірний вибір. Спробуйте ще раз.\n";
        }
    } while (choice != 0);

    return 0;
}