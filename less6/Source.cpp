#include <iostream>
using namespace std;
//void mysum(int a, int b) {
//	cout << a + b;
//}
//int getsun(int a, int b) {
//	return a + b;
//}
//int change(int n) {
//	return ++n;
//}
//int changarr(int arr[]) {
//	arr[0]=8;
//}
//int kyb(int a) {
//	return a * a * a;
//}
//int max(int a, int b) {
//	if (a > b) {
//		return a;
//	}
//	else {
//		return b;
//	}
//}
//int easynumber(int num) {
//	return num / num = 0 ? num : cout << "Not a prime number";
//}
//bool isPos(int num){
//	return (num > 0);
//}
//int pop(int arr[], const int N) {
//	int i = 0;
//	int col = 0;
//	while (i <= N) {
//		if (arr[i] == 0) {
//			++col;
//		}
//		++i;
//	}
//	return col;
//}
//void create_array(int* arr, int n) {
//	/*int* arr = new int[n];*/
//	arr = new int[n];
//}
//void clear_array(int* arr) {
//	delete[] arr;
//}
//void init_array(int* arr, int size) {
//	for (int i = 0; i < size; i++) {
//		cout << "Enter" << i + 1 << ":";
//		cin >> arr[i];
//	}
//}
//void show_array(int* arr, int size) {
//	for (int i = 0; i < size; i++) {
//		cout << arr[i] << endl;
//	}
//}
//void push_item(int*& arr, int size, int n) {
//	int* new_arr = new int(size + 1);
//	for (int i = 0; i < size; i++) {
//		new_arr[i] = arr[i];
//	}
//	new_arr[size] = n;
//	delete[] arr;
//	arr = new_arr;
//}
//void insert_item(int* arr, int i, int n) {
//	arr[i] = n;
//}
//void remove_item(int*& arr, int size, int n) {
//	int* new_arr = new int(size - 1);
//	for (int i = 0; i < size; i++) {
//		new_arr[i] = arr[i];
//	}
//	new_arr[size] = n;
//	delete[] arr;
//	arr = new_arr;
//}
void fill_array(int* arr, int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << "Enter element [" << i << "] : ";
		cin >> arr[i];
	}
}

void show_array(int* arr, int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << arr[i] << " ";
	}
	cout << endl;
}

void split_array(int* arr, int size, int*& pos_arr, int*& neg_arr, int*& null_arr)
{
	int count_pos = 0, count_neg = 0, count_null = 0;
	for (int i = 0; i < size; i++)
	{
		if (arr[i] > 0)
			++count_pos;
		else if (arr[i] < 0)
			++count_neg;
		else
			++count_null;
	}
	if (count_pos > 0)
	{
		pos_arr = new int[count_pos];
	}
	if (count_neg > 0)
	{
		neg_arr = new int[count_neg];
	}
	if (count_null > 0)
	{
		null_arr = new int[count_null];
	}
	int k = 0, l = 0, m = 0;
	for (int i = 0; i < size; i++)
	{
		if (arr[i] > 0)
		{
			pos_arr[k] = arr[i];
			k++;
		}
		else if (arr[i] < 0)
		{
			neg_arr[l] = arr[i];
			l++;
		}
		else
		{
			null_arr[m] = arr[i];
			m++;
		}
	}
	show_array(pos_arr, count_pos);
	show_array(neg_arr, count_neg);
	show_array(null_arr, count_null);
}

void clear_array(int* arr)
{
	if (arr != nullptr)
	{
		delete[] arr;
	}
}

int main() {
	/*const int N = 10;*/
	/*int arr[N] = { 4,7,3,9,0 };
	changarr(arr);
	cout << arr[0];
	return 0;*/
	/*int a = 0;
	cout << "Enter number: ";
	cin >> a;
	cout<< kyb(a);*/
	/*int a = 0;
	int b = 0;
	cout << "Enter number: ";
	cin >> a;
	cout << "Enter number: ";
	cin >> b;
	cout << max(a,b);*/
	/*int num = 0;
	cout << "Enter number: ";
	cin >> num;
	cout << easynumber(num);*/
	/*int num = 0;
	cout << "Enter number: ";
	cin >> num;
	cout << isPos(num);*/
	/*int arr[N] = { 3,0,6,8,0,1,7,2,0,9, };
	cout << pop(arr, N);*/

	/*int size;
	cout << "Enter size: ";
	cin >> size;
	double* arr = new double[size];
	int counter = 0;
	for (int i = 0; i < size; i++)
	{
		cout << "[" << i << "]: ";
		cin >> arr[i];
		if (arr[i] < 0)
		{
			counter++;
		}
	}
	cout << endl;
	if (counter > 0)
	{
		double* newarr = new double[counter];

		for (int i = 0, k = 0; i < size; i++)
		{
			if (arr[i] < 0)
			{
				newarr[k] = arr[i];
				k++;
			}
		}
		for (int i = 0; i < counter; i++)
		{
			cout << newarr[i] << " ";
		}
		delete[] newarr;
	}
	delete[] arr;*/

	const int N = 10;
	int arr[N];
	fill_array(arr, N);
	int* arr_pos = nullptr;
	int* arr_neg = nullptr;
	int* arr_null = nullptr;
	split_array(arr, N, arr_pos, arr_neg, arr_null);
	clear_array(arr_pos);
	clear_array(arr_neg);
	clear_array(arr_null);
	return 0;
}