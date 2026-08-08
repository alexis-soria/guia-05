#include <iostream>

using namespace std;
const double PI = 3.14159265358979323846;
double con_ang_sex_rad(double grados) {
    return grados * PI / 180.0;
}
double potencia(double base, int exponente) {
    double resultado = 1.0;
    for (int i = 1; i <= exponente; i++) {
        resultado *= base;
    }
    return resultado;
}
long long factorial(int n) {
    long long f = 1;
    for (int i = 1; i <= n; i++) {
        f *= i;
    }
    return f;
}
double division(double numerador, double denominador) {
    return numerador / denominador;
}
double calcular_coseno(double x, int terminos) {
    double suma = 0.0;
    for (int n = 0; n < terminos; n++) {
        double signo;
        if (n % 2 == 0)
            signo = 1.0;
        else
            signo = -1.0;
        double numerador = potencia(x, 2 * n);
        double denominador = factorial(2 * n);
        suma += signo * division(numerador, denominador);
    }
    return suma;
}
int main() {
    double grados, radianes;
    int terminos;
    cout << "Ingrese el angulo en grados: ";
    cin >> grados;
    cout << "Ingrese el numero de terminos: ";
    cin >> terminos;
    radianes = con_ang_sex_rad(grados);
    cout << "Cos(" << grados << ") = "<< calcular_coseno(radianes, terminos);
    return 0;
}
