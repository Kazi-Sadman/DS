///insert a node at nth postion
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
void add_at_nth_pos(Node* head, int data, int pos)
{
    ///step 1 create a new node
    Node* newNode = new Node();
    newNode->data = data;
    newNode->link = NULL;

    ///step 2 create a pointer to traverse the node
    Node* current_node = head;

    while(pos != 2)
    {
        current_node = current_node->link; ///traverse the node
        pos--;
    }
    newNode->link = current_node->link;
    current_node->link = newNode;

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

    cout << "Before inserting the node\n";
    print_data(head);

    int data = 67, postion = 3;
    add_at_nth_pos(head,data,postion);///(head, data, position)
    cout << "After adding at position 3\n";
    print_data(head);

}
