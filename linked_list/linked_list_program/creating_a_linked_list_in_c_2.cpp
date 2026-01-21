///1st way to creating linked list and
#include<iostream>
using namespace std;
struct node{
    int data;///int value
    struct node* link; ///struct node* next
};
int main()
{
    struct node* head = NULL; /// it means list is empty
    head = (struct node*)malloc(sizoef(struct node));
    head->link = NULL;

    struct node* current = (struct node*)malloc(sizoef(struct node));
    current->data = 98;
    current->link = NULL;

    head->link = current;
    ///1st method to connect the third node, and it is bad way
    struct node* current2 = (struct node*)malloc(sizoef(struct node));
    current2->data = 3;
    current2->link = NULL;

    current->link = current2;

}

