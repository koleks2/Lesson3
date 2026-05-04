#include <iostream>

using namespace std;
int main() {
	//task 1
	/*
	int a;
	int res = 0;
	cout << "Enter a number: ";
	cin >> a;

	for (int i = a; i <= 500;i++) {
		res = res + i;
	}
	cout << "Result: " << res;
	*/
	//task 2 
	/*
	int x, y;
	int res = 1;
	cout << "Enter base: ";
	cin >> x;
	cout << "Enter power: ";
	cin >> y;
	for (int i = 0; i < y; i++) {
		res = res * x;
	}
	cout << "Result: " << res;
	*/
	//task 3
	/*
	int res = 0, res2;

	for (int i = 1; i <= 1000; i++) {
		res += i;
		
	}
	res2 = res / 1000;
	cout << "Result: " << res2;
	*/
	//task 4
	/*
	int a;
	long long res = 1;

	cout << "Enter a (1-20): ";
	cin >> a;

	for (int i = a; i <= 20; i++) {
    res *= i;
	}

	cout << "Result: " << res;
	*/
	//task 5
	/*
	int k;

	cout << "Enter k: ";
	cin >> k;

	cout << "Multiplication table for " << k << ":\n";

	for (int i = 1; i <= 10; i++) {
	   cout << k << " * " << i << " = " << k * i << endl;
	}
	*/
	//task 6
	/*
	int A;

	cout << "Enter A: ";
	cin >> A;

	if (A < 0) A = -A;

	for (int B = 1; B <= A; B++) {
	    if (A % (B * B) == 0 && A % (B * B * B) != 0) {
	        cout << B << " ";
	    }
	}
	*/
	//task 7
	/*
	int A;

	cout << "Enter number: ";
	cin >> A;

	if (A < 0) A = -A;

	for (int i = 1; i <= A; i++) {
		if (A % i == 0) {
	     cout << i << " ";
		}
	}
	*/
	//task 8 
	/*
	int A, B;

	cout << "Enter two numbers: ";
	cin >> A >> B;

	if (A < 0) A = -A;
	if (B < 0) B = -B;

	for (int i = 1; i <= A && i <= B; i++) {
		if (A % i == 0 && B % i == 0) {
			cout << i << " ";
		}
	}
	*/
	//task 9
	/*
	char c;
	int choice, h, w;

	cout << "Enter symbol: ";
	cin >> c;

	cout << "Choose figure (1-square, 2-triangle, 3-right triangle): ";
	cin >> choice;

	if (choice == 1) {
		cout << "Enter height and width: ";
		cin >> h >> w;

		for (int i = 0; i < h; i++) {
			for (int j = 0; j < w; j++) {
				cout << c;
			}
			cout << endl;
		}
	}

	if (choice == 2) {
		cout << "Enter height: ";
		cin >> h;

		for (int i = 1; i <= h; i++) {
			for (int j = 1; j <= i; j++) {
				cout << c;
			}
			cout << endl;
		}
	}

	if (choice == 3) {
		cout << "Enter height: ";
		cin >> h;

		for (int i = 1; i <= h; i++) {
			for (int j = 1; j <= h - i; j++) {
				cout << " ";
			}
			for (int k = 1; k <= i; k++) {
				cout << c;
			}
			cout << endl;
		}
	}
	*/
}