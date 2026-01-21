///1st way to creating linked list and
#include<iostream>
using namespace std;
class node{
public:
    int data;///int value
    node* link; ///struct node* next
};
int main()
{
    node* head = NULL; /// it means list is empty
    head = new node();
    head->link = NULL;

    struct node* current = new node();
    current->data = 98;
    current->link = NULL;

    head->link = current;
    ///1st method to connect the third node, and it is bad way
    struct node* current2 = new node();
    current2->data = 3;
    current2->link = NULL;

    current->link = current2;

}

