#include <iostream>

using namespace std;

float factorial(float n);
float combinatorio(float n, float r);
float factorial(float n) {
	float f;
	int i;
	f = 1;
	for (i=1; i<=n; ++i) {
		f = f*i;
	}
	return f;
}
float combinatorio(float n, float r) {
	float c;
	c = factorial(n)/(factorial(r)*factorial(n-r));
	return c;
}
int main() {
	int n;
	int r;
	cout << "Ingrese n:" << endl;
	cin >> n;
	cout << "Ingrese r:" << endl;
	cin >> r;
	cout << "Combinatorio = " << combinatorio(n, r) << endl;
	return 0;
}

