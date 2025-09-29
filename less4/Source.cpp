#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
	/*for (int i = 10; i >= 1; i--){
		cout << i << " ";
	}*/
	/*for (int j = 10; j >= -10; j-=2){
		cout << j << " ";
	}*/
	/*int k = 1, n = 2, m = 4;
	for (size_t i = 0; i < n; i++) {
		for (size_t j = 0; j < m; j++) {
			cout << k << " ";

		}
	}*/
	//for (char c = 'A'; c <= 'Z'; c++) {
	//	cout << c << " ";
	//}
	//enum - тип данных
	//enum Student {
	//	KATYA,
	//	OLYA=8,
	//	VOVA=10
	//};
	/*const unsigned int SIZE = 6;
	int arr[SIZE] = {};
	int sum = 0;
	for (size_t i = 0; i < SIZE; i++) {
		cout << "Enter number: ";
		cin >> arr[i];
		sum = sum + arr[i];
	}
	cout << sum;
	return 0;*/

	const int SIZE = 10;
	int arr[SIZE];
	srand(time(0));
	for (int i = 0; i < SIZE; i++) {
		arr[i] = rand() % 100;
	}
	int max = arr[0];
	int min = arr[0];
	for (int i = 1; i < SIZE; i++) {
		if (arr[i] > max) max = arr[i];
		if (arr[i] < min) min = arr[i];
	}
	cout << max << " " << min;

	const int SIZE = 12;
	int arr[SIZE];
	for (int i = 0; i < SIZE; i++) {
		cout << "Enter income for month " << i + 1 << ": ";
		cin >> arr[i];
	}

	int j, k;
	cout << "Enter start month (1-12): ";
	cin >> j;
	cout << "Enter end month (1-12): ";
	cin >> k;

	if (j < 1 || k > 12 || j > k) {
		cout << "Invalid range!" << endl;
		return 0;
	}

	int maxVal = arr[j - 1];
	int minVal = arr[j - 1];
	int maxMonth = j;
	int minMonth = j;

	for (int i = j - 1; i < k; i++) {
		if (arr[i] > maxVal) {
			maxVal = arr[i];
			maxMonth = i + 1;
		}
		if (arr[i] < minVal) {
			minVal = arr[i];
			minMonth = i + 1;
		}
	}
	
	cout << "Max income: " << maxVal << " (month " << maxMonth << ")" << endl;
	cout << "Min income: " << minVal << " (month " << minMonth << ")" << endl;

	return 0;
}