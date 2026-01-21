#include<iostream>
using namespace std;
class Node{
public:
    int data;
    Node *next; ///Node *link
};
void count_of_nodes(Node *curr)///curr = 1000, now traverse pointing to 1st node
{
    int count = 0;
    if(curr == NULL)
    {
        cout << "Linked list is empty\n";
        return;
    }

    while(curr != NULL)
    {
        count++;
        curr = curr->next;
    }
    cout << "count = " << count << endl;
}
int main()
{
    Node *head = NULL; /// means list is empty;

    head = new Node(); /// new Node create a node on the heap memory and return the address of the node,let 1st node address is 1000
    head->data = 45;    /// let head = 1000, head contain the 1st node address
    head->next = NULL;

    Node *current = new Node(); /// let current = 2000, 2nd node address
    current->data = 98;
    current->next = NULL;

    head->next = current;  ///link 1st node with 2nd node, now 1st node contain 2nd node address 2000

    current = new Node(); /// now current pointer pointing to 3rd node, let 3rd node address is 3000
    current->data = 3;    /// current = 3000
    current->next = NULL;

    head->next->next = current; /// using head we access the third node link
                                ///head = 1000
                                ///head->next = 2000 2nd node address
                                ///head->next->next = 3000 3rd node address
    ///call the function
    count_of_nodes(head);  ///passing the address of the 1st node 1000



}
