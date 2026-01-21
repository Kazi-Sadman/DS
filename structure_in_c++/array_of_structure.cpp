
#include<iostream>
#define TOTAL_PRODUCTS 4 // macro
using namespace std;
int main()
{
    struct Product{
        int id;
        char name[50];
        char category[20];
        float price;
        int quantity;
    };

    ///Array of structure
    struct Product products[TOTAL_PRODUCTS] = {
        {101, "Laptop XYZ", "Eelectr0nics", 1200.00, 15},
        {102, "Coffe", "Grocery", 15.99, 100},
        {103, "Leather Backpace", "Fashion", 49.99, 50}
    };

    for(int i = 0; i < TOTAL_PRODUCTS; i++)
    {
        cout << "product ID: " << products[i].id << endl;
        cout << "product Name: " << products[i].name<< endl;
        cout << "product Category: " << products[i].category << endl;
        cout << "product price: " << products[i].price << endl;
        cout << "product quantity: " << products[i].quantity << endl;
        cout << endl;
    }

}
