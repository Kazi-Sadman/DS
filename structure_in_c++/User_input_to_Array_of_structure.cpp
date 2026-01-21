#include<bits/stdc++.h>
#define TOTAL_PRODUCTS 4
#define MAZ_LEN 50
using namespace std;
int main()
{
    struct Products{
        int id;
        string name;
        string category;
        string price;
        int quantity;
    };

    struct Products products[TOTAL_PRODUCTS];

    ///user input in array of structure
    for(int i = 0; i < TOTAL_PRODUCTS; i++)
    {
        cout << "Enter product ID: " << i + 1 <<  endl;
        cin >> products[i].id;


        cin.ignore(256,'\n');
        cout << "Enter product Name: " << i + 1 << endl;
        getline(cin, products[i].name);

        cout << "Enter product Category: " << i+ 1 <<  endl;
        getline(cin,products[i].category);


        cout << "Enter price: " << i + 1 << endl;
        cin >> products[i].price;

        cout << "Enter product quantity  " << i + 1 << endl;
        cin >> products[i].quantity;

        cout << endl;

    }
    ///print the products
    for(int i = 0; i < TOTAL_PRODUCTS; i++)
    {
        cout << products[i].name << endl;
        cout << products[i].id << endl;
        cout << products[i].category << endl;
        cout << products[i].quantity << endl;
        cout << products[i].quantity << endl;
    }


}
