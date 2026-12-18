#include <iostream>
#include <cmath>
using namespace std;
double f(double x) {
    return pow(x, 4) + 3 * pow(x, 2) + 9;
}
double F(double x) {
    return pow(x, 5) / 5 + pow(x, 3) + 9 * x;
}
double dt(double x0, double x1) {
    double Tong=0;
    double N=1000000;
    double h=(x1 - x0)/N;

    for (int i=1;i<=N;i++) {
        double k= x0 + i*h;
        Tong += f(k) * h;
    }
    return Tong;
}
int main() {
    double x0, x1;
    cin >> x0;
    cin >> x1;
    cout << dt(x0, x1) << endl;
    cout << (F(x1) - F(x0)) << endl;
    return 0;
}
