#include<iostream>
#include<string.h>
using namespace std;

int main()
{
    ///define structure for a product
    struct Product{
        ///member or field of a structure
        int id;
        char name[50];
        char category[20];
        float price;
        int quantity;
    };
    ///object or variable , here struct Product is a user define data type
    /// and product_1 is a object or variable
    struct Product product_1, product_2;

    ///access the member of the structrue

    ///product_1
    product_1.id = 101;
    strcpy(product_1.name, "Laptop XYZ");
    strcpy(product_1.category, "Electronics");
    product_1.price = 1200.00;
    product_1.quantity = 15;


    ///print the product of the structur
    cout << "produc_1 " << endl;
    cout << "id: " << product_1.id << endl;
    cout << "name: " << product_1.name << endl;
    cout << "category: " << product_1.category << endl;
    cout << "price: " << product_1.price << endl;
    cout << "quantity: " << product_1.quantity << endl;
    cout << endl;

    ///product_2

    product_2.id = 102;
    strcpy(product_2.name, "Coffee");
    strcpy(product_2.category, "Groc");
    product_2.price = 100.00;
    product_2.quantity = 30;
    cout << "Product_2 " << endl;
    cout << "id: " << product_2.id << endl;
    cout << "name: " << product_2.name << endl;
    cout << "category: " << product_2.category << endl;
    cout << "price: " << product_2.price << endl;
    cout << "quantity: " << product_2.quantity << endl;
    cout << endl;


}
