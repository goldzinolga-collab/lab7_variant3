#include <iostream>
#include <clocale>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    int temps[5];

    cout << "Введите 5 температур: ";
    for (int i = 0; i < 5; i++) {
        cin >> temps[i];
    }

    int minTemp = temps[0];
    int negCount = 0;

    for (int i = 0; i < 5; i++) {
        if (temps[i] < minTemp) {
            minTemp = temps[i];
        }
        if (temps[i] < 0) {
            negCount++;
        }
    }

    cout << "Минимальная: " << minTemp << endl;
    cout << "Отрицательных: " << negCount << endl;

    return 0;
}
