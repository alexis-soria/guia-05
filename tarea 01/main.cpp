#include <iostream>

using namespace std;

bool esprimo(int num);
bool esprimo(int num) {
	int i;
	bool resultado;
	if (num<=1) {
		resultado = false;
	} else {
		resultado = true;
		for (i=2; i<=num-1; ++i) {
			if (num%i==0) {
				resultado = false;
			}
		}
	}
	return resultado;
}
int main() {
	int num;
	cout << "Ingrese un número:" << endl;
	cin >> num;
	if (esprimo(num)) {
		cout << "el numero es primo" << endl;
	} else {
		cout << "el numero no es primo" << endl;
	}
	return 0;
}
