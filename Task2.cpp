#include <iostream>
#include <clocale>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    int temps[2][3];

    cout << "Введите 6 температур (2 дня по 3):" << endl;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> temps[i][j];
        }
    }

    for (int i = 0; i < 2; i++) {
        int sum = 0;
        for (int j = 0; j < 3; j++) {
            sum = sum + temps[i][j];
        }
        cout << "Сумма за день " << i + 1 << ": " << sum << endl;
    }

    return 0;
}
