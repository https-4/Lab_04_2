#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {
    double x, xp, xk, dx, A, B, y;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed;
    cout << "---------------------------" << endl;
    cout << "|" << setw(7) << "x" << "   |"
        << setw(9) << "y" << "     |" << endl;
    cout << "---------------------------" << endl;

    x = xp;
    while (x <= xk + 1e-9) {
        if (fabs(x) < 1e-9) {
            cout << "|" << setw(7) << setprecision(2) << x
                << "   |  div by 0 |" << endl;
            x += dx;
            continue;
        }
        A = 1.0 / x + 4.0;
        if (x <= 1.0)
            B = 8.0 + 0.65 * x;
        else if (x <= 5.0)
            B = log(x) + 1.0 / tan((6.1 + x) / 2.0);
        else
            B = sqrt(x + sqrt(2.0));

        y = A - B;
        cout << "|" << setw(7) << setprecision(2) << x
            << "   |" << setw(10) << setprecision(3) << y
            << "    |" << endl;
        x += dx;
    }
    cout << "---------------------------" << endl;

    return 0;
}