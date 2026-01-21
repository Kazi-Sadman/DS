#include<iostream>
using namespace std;

struct Products{
    int id;
    char name[50];
    char category[20];
    float price;
    int quantity;
};
void displayProducts(struct Products r)
{
    cout << "ID : " << r.id << endl;
    cout << "Name : " << r.name << endl;
    cout << "Category : " << r.category << endl;
    cout << "Price : " << r.price << endl;
    cout << "quantity : " << r.quantity << endl;
}
int main()
{
    struct Products p = {101, "Laptop", "Electronics", 12000, 15};

    displayProducts(p);


}
