///creating a linked list best method
#include<iostream>
using namespace std;
class Node{  /// now node is user define data type
public:
    int data;
    Node* link; ///Node* next
};
int main()
{
    Node* head = NULL; ///here Node is user define data type,now node is empty
    head = new Node();
    head->data = 45; /// accessing the value of the node
    head->link = NULL;///accessing the link part of the node

    Node* current = new Node();
    current->data = 98;
    current->link = NULL;

    head->link = current; /// now previous node is liked with current node

    ///now creating the third node using this current pointer
    current = new Node();
    current->data = 3;
    current->link = NULL;

    ///now we connect the 2nd node using head with third node
    head->link->link = current;

}
