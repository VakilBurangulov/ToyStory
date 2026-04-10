#include <iostream>
#include <windows.h>
#include <cmath>

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");


    float lentgh, width, height;

    cout << "X: ";
    cin >> lentgh;
    cout << "Y: ";
    cin >> width;
    cout << "Z: ";
    cin >> height;

    int x = lentgh, y = width, z = height;

    if (x < 5 || y < 5 || z < 5) {
        cout << "Из такого бруска нельзя сделать кубики.\n";
            return 1;
    }

    x -= x % 5;
    y -= y % 5;
    z -= z % 5;

    int amountCube = x * y * z / 125;
    cout << "Из этого бруска можно изготовить " << amountCube << " кубиков.\n";

    int counter = amountCube;
    int root = cbrt(counter);
    bool isFound = pow(root, 3) == counter;

    while (!isFound) {
        counter--;
        isFound = pow(root, 3) == counter;
    }

    if (counter < 8) {
        "Из такого количества кубиков нельзя собрать набор.\n";
        return 1;
    }

    cout << "Из них можно составить набор из " << counter << " кубиков.\n";
}