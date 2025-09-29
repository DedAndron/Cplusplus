#include <iostream>
using namespace std;
int main() {
	const int ROWS = 2;
	const int COLS = 4;
	int item1 = 0;
	int item2 = 0;
	int arr2d[ROWS][COLS]{ 2,5,3,7,8,6,4,9 };
	for (int i = 0; i < ROWS; i++) {
		for (int j = 0; j < COLS; j++) {
			item1 += arr2d[i];
			item2 += arr2d[j];
			item1 += arr2d[i][j];
			cout << arr2d[i][j] << " ";
		}
		cout << endl;
	}
	cout << item;
	return 0;
}