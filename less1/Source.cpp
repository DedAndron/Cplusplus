#include <iostream>
using namespace std;
int main()
{
	//short age = 10;
	//bool isSuccess = true;
	//float price = 9.5f;
	//double count = 10.4;
	//char val = 'A';
	//cout << "Name			  " << ": \"Berserk\"\n";
	//cout << "Avtor			  " << ": Kentaro Miura\n";
	//cout << "Publishing house	  " << ": Hakusensha\n";
	//cout << "Pages			  " << ": 200";
	//int age = 10;
	//cout << "You age is " << age;
	//cout << "Hello World!!" << "Bye...";
	//cout << endl;
	//system("pause");
	double R1 = 2;
	double R2 = 4;
	double R3 = 8;
	double R0 = 1 / ((1 / R1) + (1 / R2) + (1 / R3));
	cout << R0 << endl;

	cout << "Enter number: ";
	double L;
	cin >> L;
	const double PI = 3.14;
	double R = L / (2 * PI);
	double S = PI * (R*R);
	cout << R <<" "<< S;

	double v = 5;
	double t = 3;
	double a = 2;
	double S = v * t + (a * (t * t)) / 2;
	cout << S;

	cout << "Sell puppies," << endl << "Breed: Retriever." << endl << "______________" << endl << "Num.: 222-22-22" << endl;
	cout << "222   |   222   |" << endl;
	cout << "22    |   22    |" << endl;
	cout << "22    |   22    |";
	return 0;
}