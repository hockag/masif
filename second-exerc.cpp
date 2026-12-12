#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {

    const int N = 7;
    const int M = 7;
    const double a = 12.35;
    const double tStart = 0.75, dt = 0.15;

    double x[N], t[M], y[N][M];


    cout << "Введіть" << N << "елементів вектора X: \n";
    for (int i = 0; i < N; i++) {
        cout<< "x[" << i + 1<< "] = ";
        cin >> x[i];
    }

    for (int j = 0; j < M; j++) {
        t[j] = tStart + j * dt;
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            double s = fabs(x[i] + t[j]);
            double d = x[i] + cbrt(t[j] * a);
            if (s == 0 || d <= 0) {
                y[i][j] = NAN;
                continue;
            }
            double l = log(s);
            y[i][j] = sqrt(l * l / d);
        }
    }

    cout << fixed << setprecision(4) << "Матриця Y:\n"<< setw(9) << "x \\ t";
    for (int j = 0; j < M; j++) cout << setw(9) << t[j];
    for (int i = 0; i < N; i++) {
        cout << "\n" << setw(9) << x[i];
        for (int j = 0; j < M; j++) {
            cout << setw(9);
            if (isnan(y[i][j])) cout << "-"; else cout << y[i][j];
        }
    }
    cout << "\n";
}