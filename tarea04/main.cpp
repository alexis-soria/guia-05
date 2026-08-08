#include <iostream>

using namespace std;

void verificarprimo(int n);
void verificarprimo(int n) {
	int i;
	bool primo;
	primo = true;
	if (n<=1) {
		primo = false;
	}
	for (i=2; i<=n-1; ++i) {
		if (n%i==0) {
			primo = false;
		}
	}
	if (primo) {
		cout << "el numero es primo" << endl;
	} else {
		cout << "el numero no es primo" << endl;
	}
}
int main() {
	int num;
	cout << "ingrese un numero:" << endl;
	cin >> num;
	verificarprimo(num);
	return 0;
}

