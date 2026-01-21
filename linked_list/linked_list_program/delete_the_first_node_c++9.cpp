///delete the first node using pointer to pointer
#include<iostream>
using namespace std;
class Node{
public:
    int data;
    Node *link; ///Node *link
};
void add_at_the_end(Node* prev_node, int data)///previous or ptr
{
    Node* new_node = new Node(); /// create the new node, let the address of new node is new_node = 4000
    new_node->data = data;
    new_node->link = NULL;///new_node->link = NULL

    while(prev_node->link != NULL) /// previous->link != NULL
    {
        prev_node = prev_node->link; /// prev-node = 3000
    }
    prev_node->link = new_node;   ///prev_node->link = new_node}
}
Node* delete_first(Node *head)
{
    if(head == NULL)
    {
        cout << "List is already empty\n";
        return 0;
    }
    Node* first_node = head;///temp
    head = head->link; /// now head pointing to 2nd node , head = head->next
    delete(first_node);///delete(temp
    first_node = NULL;
    return head; /// return the 2nd node address in main function head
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
    Node* head = new Node();
    head->data = 45;
    head->link = NULL;

    add_at_the_end(head, 98);
    add_at_the_end(head, 3);


    cout << "Before deleting the first node\n";
    print_data(head);

    head = delete_first(head);
    cout << "After deleting the first node\n";
    print_data(head);
}
