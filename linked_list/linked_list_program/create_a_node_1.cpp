#include<iostream>
using namespace std;
struct node{
    int data;
    struct node *next;///link
};
int main()
{
    struct node *head = NULL; /// null means list is empty
    head = (struct node*)malloc(sizeof(struct node));/// a node is created and
                                                    ///head contain the address of the first nod
    head->data = 45;///accessing the node,s data using -> operator
    head->next = NULL; /// means node pointing to nowhere and after this node no node is created

    cout << "head->data = " << head->data << endl;
}
