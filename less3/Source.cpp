#include <iostream>
using namespace std;
int main() {
#pragma region MyRegion
	/*short month;
	cout << "Eneter month: (1-12): ";
	cin >> month;
	switch (month) {
	case 1:
		cout << "January " << "Winter";
		break;
	case 2:
		cout << "February " << "Winter";
		break;
	case 3:
		cout << "March " << "Spring";
		break;
	case 4:
		cout << "April " << "Spring";
		break;
	case 5:
		cout << "May " << "Spring";
		break;
	case 6:
		cout << "June " << "Summer";
		break;
	case 7:
		cout << "July " << "Summer";
		break;
	case 8:
		cout << "August " << "Summer";
		break;
	case 9:
		cout << "September " << "Autumn";
		break;
	case 10:
		cout << "October " << "Autumn";
		break;
	case 11:
		cout << "November " << "Autumn";
		break;
	case 12:
		cout << "December " << "Winter";
		break;
	default:
		cout << "Error";
	}*/
#pragma endregion
#pragma region MyReg
	/*int i = 10;
	while (i != -1) {
		cout << i << ' ';
		if (i == 5) {
			break;
		}
		i--
	}
	*/
	/*int n;
	do {
		cin >> n;
		cout << n * n << endl;
	} while (n != 0);

	return 0;*/
	/*cout << "Enter number: ";
	int num;
	cin >> num;
	int i = 0;
	while (i <= num) {
		cout << i << "\n";
		i++;
	}*/
	/*cout << "Enter number: ";
	int num1;
	cin >> num1;
	cout << "Enter number: ";
	int num2;
	cin >> num2;
	int i;
	if (num1 < num2) {
		i = num1;
		while (i <= num2) {
			if (i % 2 == 0) {
				cout << i<<' ';
				i++;
			}
			else {
				i++;
			}
		}
		i = num1;
		while (i <= num2) {
			if (i % 2 != 0) {
				cout << i << ' ';
				i++;
			}
			else {
				i++;
			}
		}
	}*/
#pragma endregion
	int choice;
	int des_sal;
	int num_row;
	int num_del;
	int i = 0;
	while (i < 1) {
		cout << "1/2/3: ";
		cin >> choice;
		while (i < 1) {
			if (choice == 1) {
				cout << "Enter desired salary: ";
				cin >> des_sal;
				cout << "Enter number of delays: ";
				cin >> num_del;
				int res_row = (des_sal / 50) * 100;
				cout << res_row<<endl;
			}
			else if (choice == 2) {
				cout << "Enter number of rows: ";
				cin >> num_row;
				cout << "Enter desired salary: ";
				cin >> des_sal;
				int factor = num_row / 100;
				int sal_rec = factor * 50;
				if (sal_rec < des_sal) {
					int away = des_sal - sal_rec;
					if (away >= 20) {
						num_del = away / 20;
						cout << num_del << endl;
					}
				}
			}
			else if (choice == 3) {
				cout << "Enter number of rows: ";
				cin >> num_row;
				cout << "Enter number of delays: ";
				cin >> num_del;
				int factor = num_row / 100;
				int sal_rec = factor * 50;
				int fortiet = num_del * 20;
				int fin_sal = sal_rec - fortiet;
				cout << fin_sal << endl;
			}
			break;
		}
	}

	const int N = 500;
	cout << "Enter number: ";
	int num;
	cin >> num;
	int sum = N * (1 + N) / 2;
	cout << sum;

	cout << "Enter number: ";
	int x;
	cin >> x;
	cout << "Enter number: ";
	int y;
	cin >> y;
	int base = x;
	int j = 1;
	while (j < y) {
		x = x * base;
		++j;
	}
	cout << x;
	return 0;
}