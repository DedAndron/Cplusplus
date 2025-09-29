#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
//int num_sing(int* ptrN) {
//	return (*ptrN > 0) ? "+" : "-";
//}
//int change(int* prtA, int* prtB) {
//
//}
//void get_sum_mul(int* arr, int* size, int* sum)
//{
//	for (int i = 0; i < *size; i++)
//	{
//		*sum += *(arr + i);
//	}
//}
//int sum_arr(int* arr, size, sum) {
//	int i = 0;
//	while (i < size) {
//		sum = *(arr + i)
//	}
//}
//void pow_of_num(int num, int num2) {
//	int res = 1;
//	for (int i = 0; i < num2; i++) {
//		res *= num;
//	}
//	cout << res;
//}
//void range_sum(int a, int b) {
//	int res = 0;
//	for (int i = a; i < b; i++) {
//		res += i;
//	}
//	cout << res;
//}
//void lucky_num(int num) {
//	int d1 = num / 100000 % 10;
//	int d2 = num / 10000 % 10;
//	int d3 = num / 1000 % 10;
//	int d4 = num / 100 % 10;
//	int d5 = num / 10 % 10;
//	int d6 = num % 10;
//	int sum1 = d1 + d2 + d3;
//	int sum2 = d4 + d5 + d6;
//	if (sum1 == sum2) {
//		cout << "Lucky";
//	}
//	else {
//		cout << "Not lucky";
//	}
//}
//void change(char* str) {
//	for (int i = 0; str[i] != '\0'; i++) {
//		if (str[i] == '.') {
//			str[i] == '!';
//		}
//	}
//}
//void search(char* str, char search_sum) {
//	int score = 0;
//	for (int i = 0; str[i] != '\0'; i++) {
//		if (str[i] == search_sum) {
//			++score;
//		}
//	}
//	cout << score;
//}
//void counter(char* str) {
//	int let = 0;
//	int spec_sum = 0;
//	int num = 0;
//	for (int i = 0; str[i] != '\0'; i++) {
//		if ((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')) {
//			++let;
//		}
//		else if (str[i] >= '0' && str[i] <= '9') {
//			++num;
//		}
//		else {
//			++spec_sum;
//		}
//	}
//	cout << let << endl << num << endl << spec_sum << endl;
//}
//const char* my_strchr(const char* str, int c) {
//	for (int i = 0; str[i] != '\0'; i++) {
//		if (str[i] == c) {
//			return &str[i];
//		}
//	}
//	return nullptr;
//}

void add_col(int**& arr, int rows, int& cols, int index) {
	for (int i = 0; i < rows; i++) {
		int* newRow = new int[cols + 1];
		for (int j = 0; j < index; j++) {
			newRow[j] = arr[i][j];
		}
		newRow[index] = ' ';
		for (int j = index; j < cols; j++) {
			newRow[j + 1] = arr[i][j];
		}
		delete[] arr[i];
		arr[i] = newRow;
	}
	cols++;
	cout << "New arr:" << endl;
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			cout << arr[i][j] << " ";
		}
		cout << endl;
	}
}

int main() {
	int rows;
	cout << "Enter rows: ";
	cin >> rows;
	int cols;
	cout << "Enter cols: ";
	cin >> cols;
	int** arr = new int* [rows];
	for (int i = 0; i < rows; i++) {
		arr[i] = new int[cols];
	}
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			arr[i][j] = 1 + rand() % 100;
		}
	}
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			cout << arr[i][j] << " ";
		}
		cout << endl;
	}
	cout << "Enter index: ";
	int index;
	cin >> index;
	add_col(arr, rows, cols, index);
	for (int i = 0; i < rows; i++) delete[] arr[i];
	delete[] arr;
	/*int arr[] = { 4,6,3,9,5 };
	int size = sizeof(arr) / sizeof(arr[0]);
	int sum = 0;
	sum_arr(arr, size, sum);
	cout << "Sum: " << sum << endl << "Mult: " << endl;*/
	/*int rows, cols;
	cout << "Rows: ";
	cin >> rows;
	int** arr = new int* [rows];
	int* arr_cols = new int[rows];
	for (int i = 0; i < rows; i++) {
		cout << "cols for [" << i << "]: ";
		cin >> cols;
		arr_cols[i] = cols;
		arr[i] = new int[cols];
	}
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < arr_cols[i]; j++) {
			arr[i][j] = rand() % 10;
			cout << arr[i][j] << ' ';
		}
		cout << endl;
	}
	for (int i = 0;)*/
}
