#include<iostream>
using namespace std;
class Node{
public:
    int data;
    Node *link; ///Node *link
};
///using pointer to pointer
void insert_at_beginning(Node** head, int data)
{
     cout << "head = " << head << endl;
     cout << "*head = " << *head << endl;


    ///1st create the new node
    Node *new_node = new Node();
    new_node->data = data;
    new_node->link = NULL;
    if(*head == NULL)
    {
        *head = new_node;
        return;
    }
    new_node->link = *head;
    *head = new_node;


}
void print_data(Node *curr)///curr = 1000, now traverse pointing to 1st node
{
    if(curr == NULL)
    {
        cout << "Linked list is empty\n";
        return;
    }

    while(curr != NULL)
    {
        cout << curr->data << " ";
        curr = curr->link;
    }
    cout << endl;

}
int main()
{
    Node *head = NULL; /// means list is empty;

    head = new Node(); /// new Node create a node on the heap memory and return the address of the node,let 1st node address is 1000
    head->data = 45;    /// let head = 1000, head contain the 1st node address
    head->link = NULL;

    Node *current = new Node(); /// let current = 2000, 2nd node address
    current->data = 98;
    current->link = NULL;

    head->link = current;  ///link 1st node with 2nd node, now 1st node contain 2nd node address 2000

    current = new Node(); /// now current pointer pointing to 3rd node, let 3rd node address is 3000
    current->data = 3;    /// current = 3000
    current->link = NULL;

    head->link->link = current; /// using head we access the third node link
                                ///head = 1000
                                ///head->next = 2000 2nd node address
                                ///head->next->next = 3000 3rd node address


     print_data(head);

     insert_at_beginning(&head, 67);


    print_data(head);
}
