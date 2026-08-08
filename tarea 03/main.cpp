#include <iostream>

using namespace std;

float raiznum(float n);
float raiznum(float n) {
	int i;
	float r;
	float x;
	x = n/2;
	for (i=1; i<=20; ++i) {
		x = (x+n/x)/2;
	}
	r = x;
	return r;
}
int main() {
	float n;
	cout << "ingrese un numero:" << endl;
	cin >> n;
	cout << "raiz = " << raiznum(n) << endl;
	return 0;
}

