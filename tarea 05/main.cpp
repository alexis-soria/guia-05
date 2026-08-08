#include <iostream>

using namespace std;

bool esprimo(int n);
bool essophiegermain(int n);
bool esprimo(int n) {
	int i;
	bool resultado;
	if (n<=1) {
		resultado = false;
	} else {
		resultado = true;
		for (i=2; i<=n-1; ++i) {
			if (n%i==0) {
				resultado = false;
			}
		}
	}
	return resultado;
}
bool essophiegermain(int n) {
	bool resultado;
	resultado = esprimo(n) && esprimo(2*n+1);
	return resultado;
}
int main() {
	int i;
	int num;
	cout << "Ingrese un numero entero positivo:" << endl;
	cin >> num;
	if (essophiegermain(num)) {
		cout << "el numero es primo Sophie Germain" << endl;
	} else {
		cout << "el numero no es primo de Sophie Germain" << endl;
	}
	cout << "Primos de Sophie Germain menores a 100:" << endl;
	for (i=2; i<=99; ++i) {
		if (essophiegermain(i)) {
			cout << i << endl;
		}
	}
	return 0;
}


