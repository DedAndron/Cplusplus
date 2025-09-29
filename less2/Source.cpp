#include <iostream>
using namespace std;
int main()
{
	/*cout << "Enter number: ";
	int num;
	cin >> num;
	num%2==0? cout<<"Even number" : cout<<"Odd number";

	cout << "Enter number: ";
	int num1;
	cin >> num1;
	cout << "Enter number: ";
	int num2;
	cin >> num2;
	num1 < num2 ? cout << "Minimum number: " << num1 : cout << "Minimum number: " << num2;

	cout << "Enter number: ";
	int num;
	cin >> num;
	num > 0 ? cout << "Positive number" : cout << "- or 0";

	cout << "Enter number: ";
	int num1;
	cin >> num1;
	cout << "Enter number: ";
	int num2;
	cin >> num2;
	if (num1 != num2) {
		if (num1 < num2) {
			cout << num2 << ", " << num1;
		}
		else {
			cout << num1 << ", " << num2;
		}
	}
	else {
		cout << "The numbers are equal";
	}*/
		
	cout << "Enter number of sales of the 1 manager: ";
	float man1_sal = 200;
	int man1_num_sal;
	cin >> man1_num_sal;

	cout << "Enter number of sales of the 2 manager: ";
	float man2_sal = 200;
	int man2_num_sal;
	cin >> man2_num_sal;

	cout << "Enter number of sales of the 3 manager: ";
	float man3_sal = 200;
	int man3_num_sal;
	cin >> man3_num_sal;

	if (man1_num_sal < 500) {
		man1_sal = man1_sal + (man1_num_sal * (1.0 + 8.0 / 100.0));
	}
	else if (man1_num_sal < 1000) {
		man1_sal = man1_sal + (man1_num_sal * (1.0 + 8.0 / 100.0));
	}
	else if (man1_num_sal > 1000) {
		man1_sal = man1_sal + (man1_num_sal * (1.0 + 8.0 / 100.0));
	}

	if (man2_num_sal < 500) {
		man2_sal = man2_sal + (man2_num_sal * (1.0 + 8.0 / 100.0));
	}
	else if (man3_num_sal < 1000) {
		man2_sal = man2_sal + (man2_num_sal * (1.0 + 8.0 / 100.0));
	}
	else if (man2_num_sal > 1000) {
		man2_sal = man2_sal + (man2_num_sal * (1.0 + 8.0 / 100.0));
	}

	if (man3_num_sal < 500) {
		man3_sal = man3_sal + (man3_num_sal * (1.0 + 8.0 / 100.0));
	}
	else if (man3_num_sal < 1000) {
		man3_sal = man3_sal + (man3_num_sal * (1.0 + 8.0 / 100.0));
	}
	else if (man3_num_sal > 1000) {
		man3_sal = man3_sal+(man3_num_sal * (1.0 + 8.0 / 100.0));
	}

	if ((man1_num_sal > man2_num_sal) && (man1_num_sal > man3_num_sal)) {
		cout << "Best manager: Manager1" << "\nNumber of sales: " << man1_num_sal << "\nSalary: " << man1_sal;
	}
	else if ((man2_num_sal > man3_num_sal) && (man2_num_sal > man1_num_sal)) {
		cout << "Best manager: Manager2" << "\nNumber of sales: " << man2_num_sal << "\nSalary: " << man2_sal;
	}
	else {
		cout << "Best manager: Manager3" << "\nNumber of sales: " << man3_num_sal << "\nSalary: " << man3_sal;
	}

	char symbol;
	cout << "Enter symbol: ";
	cin >> symbol;
	if (symbol >= '0' && symbol <= '9') {
		cout << "Number";
	}
	else if ((symbol >= 'A' && symbol <= 'Z') || (symbol >= 'a' && symbol <= 'z')) {
		cout << "Letter";
	}
	else {
		cout << "Special symbol";
	}
}
