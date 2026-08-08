#include <iostream>

using namespace std;

bool esprimo(int n);
bool songemelos(int a, int b);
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
bool songemelos(int a, int b) {
	bool resultado;
	if (esprimo(a) && esprimo(b) && (b-a==2)) {
		resultado = true;
	} else {
		resultado = false;
	}
	return resultado;
}
int main() {
	int i;
	int n;
	cout << "Ingrese un numero:" << endl;
	cin >> n;
	if (songemelos(n, n+2)) {
		cout << "Tiene un primo gemelo" << endl;
	} else {
		cout << "No tiene primo gemelo" << endl;
	}
	cout << "Pares de primos gemelos menores a 100:" << endl;
	for (i=2; i<=97; ++i) {
		if (songemelos(i, i+2)) {
			cout << i << " - " << i+2 << endl;
		}
	}
	return 0;
}


