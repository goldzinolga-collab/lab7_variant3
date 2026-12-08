#include <iostream>
#include <clocale>
using namespace std;

void warmUp(int a[][3], int rows) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            a[i][j] = a[i][j] + 3;
        }
    }
}

int main() {
    setlocale(LC_ALL, "Russian");
    int temps[2][3] = {{1, 2, 3}, {4, 5, 6}};
    
    warmUp(temps, 2);

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            cout << temps[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
