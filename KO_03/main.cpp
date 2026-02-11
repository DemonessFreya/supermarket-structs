#include <iostream>
#include <array>
using namespace std;

struct SupermarketGroceries {
	int id = 0;
	string itemName;
	float weight = 0.0f;
	float priceKilo = 0.0f;
};

struct SupermarketBakery {
	int id = 0;
	string itemName;
	array<int, 3> expiryDate = {0, 0, 0};
	float price = 0.0f;
};

struct SupermarketConfectionary {
	int id = 0;
	string itemName;
	int quantity = 0;
	float price = 0.0f;
};

float groceriesTotalPrice(const SupermarketGroceries& item);
bool isExpired(const SupermarketBakery& item, const array<int, 3>& currentDate);
float confectionaryTotalPrice(const SupermarketConfectionary& item, int quantity);
float totalPrice = 0.0f;

int main() {
	SupermarketGroceries grapes;
	grapes.id = 1;
	grapes.itemName = "White Grapes";
	grapes.weight = 1.1; // 1.1 kg
	grapes.priceKilo = 6.5; // $6.50 a kilo

	totalPrice += groceriesTotalPrice(grapes);
	cout << "Total price of the items: $" << totalPrice << endl;

	SupermarketBakery whiteBread;
	whiteBread.id = 1;
	whiteBread.itemName = "White Bread";
	whiteBread.expiryDate = {2026, 5, 15}; // YYYY, MM, DD
	whiteBread.price = 2.5; // $2.50

	isExpired(whiteBread, { 2026, 2, 12 }) ? cout << "The white bread is expired. Find a replacement." << endl : cout << "The white bread is fresh." << endl;

	totalPrice += whiteBread.price;
	cout << "Total price of the items: $" << totalPrice << endl;

	SupermarketConfectionary sourWorms;
	sourWorms.id = 1;
	sourWorms.itemName = "Sour Worms";
	sourWorms.price = 1.50; // $1.50

	totalPrice += confectionaryTotalPrice(sourWorms, 3); // Buying 3 packs of sour worms

	cout << "Total price of the items: $" << totalPrice << endl;

	return 0;
}

float groceriesTotalPrice(const SupermarketGroceries& item) {
	return item.weight * item.priceKilo;
}

bool isExpired(const SupermarketBakery& item, const array<int, 3>& currentDate) {
	if (item.expiryDate[0] < currentDate[0]) return true;
	if (item.expiryDate[1] < currentDate[1]) return true;
	if (item.expiryDate[2] < currentDate[2]) return true;
	return false;
}

float confectionaryTotalPrice(const SupermarketConfectionary& item, int quantity) {
	return item.price * quantity;
}

/*
Please visit one of your local supermarkets, observe everything as a "game programmer", choose 3 topics/scenarios there and create/develop/program 3 separate C++ structures and use them in a simple code.
*/