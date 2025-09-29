#include <iostream>
#include <cstring>
using namespace std;
//template <typename T>
//T negative(T arr[]) {
//	int size = sizeof(arr) / sizeof(T);
//	int i;
//	while (i > size) {
//		if (arr[i] < 0) {
//			return arr[i]
//		}
//		++size;
//	}
//}
//void increment() {
//	int i = 0;
//	i++;
//	cout << i << endl;
//}
//void recursive() {
//	recursive();
//}
//int factorial(int n) {
//	if (n == 1)
//		return 1;
//	return n * factorial(n - 1);
//}
//T search(T arr[], T num) {
//	int size = sizeof(arr) / sizeof(T);
//	int i = 0;
//	while (i < size) {
//		if (arr[i] == num)
//			return arr[i];
//		else
//			++i;
//	}
//}
//T binary_search(T arr[], T search){
//	int left_index = 0;
//	int size = sizeof(arr) / sizeof(T);
//	int right_index = size - 1;
//	while (left_index <= right_index) {
//		int middle_index = (left_index + right_index);
//		if (arr[middle_index] == search) {
//			return middle_index;
//		}
//		else if (arr[middle_index] < search) {
//			left_index = middle_index + 1;
//		}
//		else {
//			right_index = middle_index - 1;
//		}
//	}
//	cout << "Element not found!";
//}
//void multiples(const int* const arr, int size) {
//	for (int i = 0; i < size; i++) {
//		if (arr[i] % 3 == 0) {
//			cout << arr[i] << endl;
//		}
//	}
//}
//void tabing( char* str) {
//	for (int i = 0; str[i] != '\0'; i++) {
//		if (str[i] == ' ') {
//			str[i] == '\t';
//		}
//	}
//}
//void idk(char* str) {
//	int let = 0;
//	int spec_sum = 0;
//	int num = 0;
//	for (int i = 0; str[i] != '\0'; i++) {
//		if((str[i] >= 'A' && str[i] <= 'Z')|| (str[i] >= 'a' && str[i] <= 'z')){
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
//void my_strcat(char* dest, int size, const char* source) {
//	char* total = new char[size];
//	int i = 0;
//	while (dest[i] != '\0') {
//		total[i] = dest[i];
//		++i;
//	}
//	int j = 0;
//	while (source[j] != '\0') {
//		total[i] = source[j];
//		++i;
//		++j;
//	}
//}
//bool is_pal(const char* str) {
//	int i = 0, j = strlen(str) - 1;
//	while (i < j) {
//		if (str[i] == str[j]) {
//			++i;
//			--j;
//		}
//		else {
//			return false;
//		}
//	}
//	return true;
//}
//void fac(int num) {
//	int res = 1;
//	if (num > 0) {
//		for (int i = 1; i <= num; i++) {
//			res *= i;
//		}
//	}
//	cout << res;
//}
//void square(int n, int k, char s) {
//	for (int i = 0; i < n; i++) {
//		for (int j = 0; j < k; j++) {
//			cout << s;
//		}
//		cout << endl;
//	}
//}
//void simple_num(int num) {
//	if (num <= 1) {
//		cout << "Not simple number";
//		return;
//	}
//	for (int i = 2; i * i <= num; i++) {
//		if (num % i == 0) {
//			cout << "Not simple number";
//			return;
//		}
//	}
//	cout << "Simple number";
//}
int main() {
	/*simple_num(4);*/
	/*fac(4);*/
	/*square(4, 6, '%');*/
	//int a = 10;
	//int* ptrA = &a; //pokazchik
	//int** ptrptrA = &ptrA; //pokazchik na pokazchik
	/*int size = 100;
	char* str1 = new char[size];
	char* str2 = new char[size];
	cout << "str1: ";
	cin.getline(str1, size - 1);
	cout << "str2: ";
	cin.getline(str2, size - 1);
	char* real_str1 = new char[strlen(str1) + 1];
	char* real_str2 = new char[strlen(str2) + 1];
	strcpy_s(real_str1, strlen(str1) + 1, str1);
	strcpy_s(real_str2, strlen(str2) + 1, str2);
	delete[] str1;
	delete[] str2;
	my_strcat(real_str1, strlen(real_str1) + strlen(real_str2) + 1, real_str2);*/
	/*const char* str1 = "Alex";
	const char* str2 = "Oleg";
	cout << strcmp(str1, str2);*/
	/*increment();
	increment();
	increment();*/
	/*int arr[] = { 3,6,3,8,4,16,43,32,56,76 };
	cout << "Enter number: ";
	int num;
	cin >> num;
	cout << search(arr,6);*/
	/*int n = 20;
	int* const ptrN = &n;
	int n2 = 30;
	ptrN = &n2;
	int a = 20;
	const int* const ptrA = &a;
	int a2 = 30;
	ptrN = &a2;
	return 0;*/
	/*char arr[5]{ 'h','e','l','l','o' };*/
	//cout << "Enter string: ";
	//int size = 100;
	//char* str1 = new char[size];
	//cin.getline(str1, size - 1);
	//cout << str1;
	////copy
	//int len = strlen(str1) + 1;
	//char* copy_str = new char[len];

	////copy_str = str1;
	////strcpy(copy_str, str1);
	//strcpy_s(copy_str, len, str1);
	////my_strcpy(copy_str, len, str1);
	//const int N = 20;
	//char str1[N];
	//cout << "Enter str1: ";
	//cin.getline(strl, N - 1);
	//char str2[N / 2];
	//cout << "Enter str2: ";
	//cin.getline(str2, N / 2 - 1);
	//strcat_s(str1, N, str2);
	//cout << str1;

	/*cout << "Enter number: ";
	int num;
	cin >> num;
	const int rows = 2;
	const int cols = 3;
	int arr[rows][cols];
	arr[0][0] = num;
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			if (i == 0 && j == 0) {
				continue;
			}
			if (j == 0) {
				arr[i][j] = arr[i - 1][cols - 1] * 2;
			}
			else {
				arr[i][j] = arr[i][j - 1] * 2;
			}
		}
	}
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			cout << arr[i][j] << " ";
		}
		cout << endl;
	}*/
	return 0;
}