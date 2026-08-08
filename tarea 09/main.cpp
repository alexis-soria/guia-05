#include <iostream>
#include <cmath>
using namespace std;

double calcularPi() {
    double suma = 0;
    double anterior = 0;
    int signo = 1;
    for (long long i = 0; i < 100000000; i++) {
        anterior = suma;
        suma += signo * (1.0 / (2 * i + 1));
        signo = -signo;
        if (fabs(4 * suma - 4 * anterior) < 1e-15)
            break;
    }
    return 4 * suma;
}
int main() {
    cout.precision(15);
    cout << "PI = " << calcularPi();
    return 0;
}

