#include<iostream>
using namespace std;

class Node{
public:
    int data;///int value
    Node* next;///Node *link  , store the value of the next node
};
int main()
{
    Node* head = NULL /// null means list is empty
    head = new Node(); /// now head is contain the first node address

    head->data = 45; /// access the value part of the node and store 45
    head->next = NULL /// it means this node pointing nowhere
}
/*all of the member of the class private by default,
 which means  we will not be able to access them outside of the class
in order to solve this problem we use public access modifier which means
they will be accessible outside the class.
class is a user define data type

*/
