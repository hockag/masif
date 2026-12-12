#include <iostream>

using namespace std;

int main() {

    float B[5][6];

    cout << "Введіть 30 чисел матриці 5x6";

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 6; j++) {
            cin >> B[i][j];
        }
    }

    for (int i =0; i < 5; i++) {
        float denominator = B[i][2];

        if (denominator == 0) {
            cout << "Ділення на нуль!";
            return 1;
        }

        for (int j = 0; j < 6; j++) {
            B[i][j] = B[i][j] / denominator;
        }
    }

    cout << "Результат:\n";
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 6; j++) {
            cout << B[i][j] << "\t";
        }
        cout << endl;
    }
    return 0;
}