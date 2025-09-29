#include <iostream>;
using namespace std;
//const int SIZE_NAME = 30;
//struct Fraction {
//	int x;
//	int y;
//};
//void show_point(Fraction& f) {
//	cout << "x: " << f.x << "y: " << f.y << endl;
//}
//void fill_point(Fraction& f) {
//	cout << "Enter x: ";
//	cin >> f.x;
//	cout << "Enter y: ";
//	cin >> f.y;
//}
//Fraction crate_points(int x1, int y1) {
//	Fraction f = { x1,y1 };
//	return f;
//}
//struct Product {
//	bool isExist;
//	float price;
//	double weight;
//	char name[SIZE_NAME];
//};
//void fill_product(Product& prod) {
//	static int i = 0;
//	if (i != 0) {
//		cin.ignore(numeric_limits<streamsize>::max(), '\n');
//	}
//	cout << "Enter name: ";
//	cin.getline(prod.name, SIZE_NAME - 1);
//	cout << "Enter price: ";
//	cin >> prod.price;
//	cout << "Enter weight: ";
//	cin >> prod.weight;
//	cout << "IsExist (0 or 1): ";
//	cin >> prod.isExist;
//	++i;
//}
//void show_product(Product& prod) {
//	cout << "Pr. Name: " << prod.name << "Price: " << prod.price << "Weight: " << prod.weight << endl;
//	(prod.isExist) ? cout << "On" : cout << "Off";
//	cout << endl;
//}
//void sorting_product_by_price(Product* pr, int size) {
//	for (int i = 0; i < size - 1; i++) {
//		for (int j = 0; j < size - i - 1; j++) {
//			if (pr[i].price > pr[i + 1].price) {
//				swap(pr[i], pr[i + 1]);
//			}
//		}
//	}
//}
//void sorting_product_by_name(Product* pr, int size) {
//	for (int i = 0; i < size - 1; i++) {
//		for (int j = 0; j < size - i - 1; j++) {
//			if (strcmp(pr[i].name,pr[i+1].name)==1) {
//				swap(pr[i], pr[i + 1]);
//			}
//		}
//	}
//}
const int N = 30;
struct Date
{
	unsigned short day;
	unsigned short month;
	unsigned short year;

};
struct Category
{
	unsigned int id;
	char name[N];
};
struct Product
{
	char title[N];
	double price;
	Category category;
	Date date;
};
void show_product(Product& prod) {
	cout << "Product: " << prod.title << endl << "Price: " << prod.price<< "$" << endl << "Category name: " << prod.category.name << " " << prod.category.id << endl << "Production date: " << prod.date.day << "." << prod.date.month << "." << prod.date.year << endl;
}
void fill_product(Product& prod) {
	cout << "Enter product name: ";
	cin >> prod.title;
	cout << "Enter product price: ";
	cin >> prod.price;
	cout << "Enter product id: ";
	cin >> prod.category.id;
	cout << "Enter category name: ";
	cin >> prod.category.name;
}
void date_product(Product& prod) {
	cout << "Enter producting date (day): ";
	cin >> prod.date.day;
	cout << "Enter producting date (month): ";
	cin >> prod.date.month;
	cout << "Enter producting date (year): ";
	cin >> prod.date.year;
}

int main(){
	Product prod;
	fill_product(prod);
	date_product(prod);
	show_product(prod);
	/*const int N = 5;
	Product products[N];
	for (int i = 0; i < N; i++) {
		fill_product(products[i]);
	}
	for (int i = 0; i < N; i++) {
		show_product(products[i]);
	}
	sorting_product_by_price(products, N);*/

	/*int size;
	cout << "Enter size: ";
	cin >> size;
	Fraction* fractions = new Fraction[size];
	for (int i = 0; i < size; i++) {
		fill_point(fractions[i]);
	}
	for (size_t i = 0; i < size; i++) {
		show_point(fractions[i]);
	}
	delete[] fractions;*/
	/*Faction* obj = new Faction();
	fill_point(*obj);
	show_point(*obj);
	cout << "X: " << obj->x << " " << obj->y;
	delete obj;*/
	/*cout << obj->x;
	cout << (*obj).x;*/

	/*const int N = 3;
	Faction factions[N];
	for (int i = 0; i < N; i++) {
		fill_point(factions[i]);
		show_point(factions[i]);
	}*/
	/*Faction f1 = {};
	fill_point(f1);
	show_point(f1);
	Faction f2 = {};
	fill_point(f2);
	show_point(f2);
	Faction f3 = {};
	fill_point(f3);
	show_point(f3);*/

	
	return 0;
}