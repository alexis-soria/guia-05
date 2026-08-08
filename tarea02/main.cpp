#include <iostream>

using namespace std;

float fact(float n);
float fact(float n) {
	float f;
	int i;
	f = 1;
	for (i=1; i<=n; ++i) {
		f = f*i;
	}
	return f;
}
int main() {
	int num;
	cout << "ingrese un número:" << endl;
	cin >> num;
	cout << "el factorial = " << fact(num) << endl;
	return 0;
}

