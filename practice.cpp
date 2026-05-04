//#include <iostream>
//
//using namespace std;
//int main() {
//	//task 1
//
//	//int max;
//	//cout << "Enter max number: ";
//	//cin >> max;
//
//	//for (int i = 0; i <= max; i++) {
//	//	cout << i << ' ';
//	//}
//
//	//task 2
//	//int SDiapason, EDiapason;
//	//cout << "Enter diapason start: ";
//	//cin >> SDiapason;
//	//cout << "Enter diapason end: ";
//	//cin >> EDiapason;
//
//	//if (SDiapason > EDiapason) {
//	//	int temp = SDiapason;
//	//	SDiapason = EDiapason;
//	//	EDiapason = temp;
//	//}
//
//	//cout << "Even numbers \n";
//	//for (int i = SDiapason; i <= EDiapason; i++) {
//	//	if (i % 2 == 0) {
//	//		cout << i << ' ';
//	//	}
//	//}
//	//cout << '\n';
//	//cout << "Odd numbers \n";
//	//for (int i = SDiapason; i <= EDiapason; i++) {
//	//	if (i % 2 != 0) {
//	//		cout << i << ' ';
//	//	}
//	//}
//	//cout << '\n';
//	//cout << "Multiples of 7 \n";
//	//for (int i = SDiapason; i <= EDiapason; i++) {
//	//	if (i % 7 == 0) {
//	//		cout << i << ' ';
//	//	}
//	//}
//
//	//task 3
//	//int SDiapason, EDiapason;
//	//int res = 0;
//
//	//cout << "Enter diapason start: ";
//	//cin >> SDiapason;
//	//cout << "Enter diapason end: ";
//	//cin >> EDiapason;
//
//	//if (SDiapason > EDiapason) {
//	//	int temp = SDiapason;
//	//	SDiapason = EDiapason;
//	//	EDiapason = temp;
//	//}
//
//	//for (int i = SDiapason; i <= EDiapason; i++) {
//	//	res += i;
//	//}
//
//	//cout << "Result: " << res;
//
//	//task 4
//	
//	//int num;
//	//int sum = 0;
//
//	//cout << "Enter numbers :";
//	//while (true) {
//	//	cin >> num;
//
//	//	if (num == 0)
//	//		break;
//
//	//	sum += num;
//	//}
//	//cout << "Sum: " << sum;
//
//	//task 5
//
//	//srand(time(NULL));
//	//int number;
//	//int Rnumber = rand() % 100 + 1;
//	//cout << "Guess Random number";
//	//while (true) {
//	//	cin >> number;
//	//	if (number < Rnumber)
//	//		cout << "Random number bigger: ";
//	//	else if (number > Rnumber)
//	//		cout << "Random number less: ";
//	//	else if (number == Rnumber) {
//	//		cout << "You win: ";
//	//		break;
//	//	}
//	//}
//
//	//task 6
//	int choice;
//	double amount;
//
//	do {
//		cout << "1. USD -> EUR\n";
//		cout << "2. EUR -> USD\n";
//		cout << "3. USD -> UAH\n";
//		cout << "4. UAH -> USD\n";
//		cout << "0. Exit\n";
//		cout << "Choose: ";
//		cin >> choice;
//
//		if (choice == 0) break;
//
//		cout << "Enter amount: ";
//		cin >> amount;
//
//		if (choice == 1) {
//			cout << "Result: " << amount * 0.92 << " EUR\n";
//		}
//		else if (choice == 2) {
//			cout << "Result: " << amount * 1.08 << " USD\n";
//		}
//		else if (choice == 3) {
//			cout << "Result: " << amount * 40 << " UAH\n";
//		}
//		else if (choice == 4) {
//			cout << "Result: " << amount * 0.025 << " USD\n";
//		}
//		else {
//			cout << "Wrong choice\n";
//		}
//
//	} while (true);
//
//}