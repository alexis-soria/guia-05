#include <iostream>

using namespace std;

void contarpares(int a, int b);
void contarpares(int a, int b) {
	int cont;
	int i;
	cont = 0;
	for (i=a; i<=b; ++i) {
		if (i%2==0) {
			cont = cont+1;
		}
	}
	cout << "Cantidad de pares de " << a << " entre " << b << " son: " << cont << endl;
}
int main() {
	int a;
	int b;
	cout << "Ingrese el primer numero en a: " << endl;
	cin >> a;
	cout << "ingrese el segundo numero en b" << endl;
	cin >> b;
	contarpares(a, b);
	return 0;
}

