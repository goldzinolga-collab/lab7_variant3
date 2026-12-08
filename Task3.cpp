#include <iostream>
#include <clocale>
using namespace std;

int countWarm(const int a[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] > 0) {
            count++;
        }
    }
    return count;
}

int main() {
    setlocale(LC_ALL, "Russian");
    int temps[] = {-5, 2, 0, 10, -1, 7};
    int size = 6;

    cout << "Количество теплых: " << countWarm(temps, size) << endl;

    return 0;
}
