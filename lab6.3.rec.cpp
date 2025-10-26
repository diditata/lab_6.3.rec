#include <iostream>
#include <windows.h>
using namespace std;

void print(string* a, int size, int i = 0) {
	if (i < size) {
		cout << a[i];
		print(a, size, i + 1);
	}
	else
		cout << endl;
}

template <typename T>
void print(T* a, int size, int i = 0) {
	if (i < size) {
		cout << a[i] << ", ";
		print(a, size, i + 1);
	}
	else
		cout << endl;
}

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	const int n = 10;

	int a[n] = { 1,2,3,4,5,6,7,8,9,10 };
	cout << "масив (int): ";
	print(a, n);

	double b[n] = { 1.1,2.2,3.3,4.4,5.5,6.6,7.7,8.8,9.9,10.0 };
	cout << "масив (double): ";
	print(b, n);

	string c[n] = { "один, ","два, ","три, ","чотири, ","п'ять, ","шість, ","сім, ","вісім, ","дев'ять, ","десять" };
	cout << "масив (string): ";
	print(c, n);

	return 0;
}