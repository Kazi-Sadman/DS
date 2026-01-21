#include<iostream>
using namespace std;
int main()
{
    struct Product{
        ///member or field of a structure
        int id;
        char name[50];
        char category[20];
        float price;
        int quantity;
    };

    ///Another way to initialize the member of the produce
    /// initially member of the product value is 0
    struct Product product_1 = {101, "Laptop XYZ", "Electronics", 1200.00, 15};
    struct Product product_2 = {102, "Coffe", "Grocery", 15.99, 100};
    struct Product product_3 = {103, "Leather Backpace", "Fashion", 49.99, 50};

    ///print the product of the structur
    cout << "produc_1 " << endl;
    cout << "id: " << product_1.id << endl;
    cout << "name: " << product_1.name << endl;
    cout << "category: " << product_1.category << endl;
    cout << "price: " << product_1.price << endl;
    cout << "quantity: " << product_1.quantity << endl;
    cout << endl;

    cout << "Product_2 " << endl;
    cout << "id: " << product_2.id << endl;
    cout << "name: " << product_2.name << endl;
    cout << "category: " << product_2.category << endl;
    cout << "price: " << product_2.price << endl;
    cout << "quantity: " << product_2.quantity << endl;
    cout << endl;

    cout << "Product_2 " << endl;
    cout << "id: " << product_3.id << endl;
    cout << "name: " << product_3.name << endl;
    cout << "category: " << product_3.category << endl;
    cout << "price: " << product_3.price << endl;
    cout << "quantity: " << product_3.quantity << endl;
    cout << endl;



}
