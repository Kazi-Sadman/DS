#include<iostream>
using namespace std;
class Node{
public:
    int data;
    Node* link;

};
Node* deleteTheNodeAtNthPosition(Node* head, int position)
{
    if(head == NULL)
    {
        cout << "List is empty\n";
    }
    else if(position == 1) /// if there is only one node
    {
        delete(head);
        head == NULL;
    }
    else
    {
        Node*current = head;
        Node*previous = head;

        while(position != 1)///while(position != position-)
        {
            previous = current;
            current = current->link;
            position--;
        }
        previous->link = current->link;
        delete(current);
        current = NULL;
    }
    return head;
}
void delete_nth_position(Node **head, int position)
{
    if(*head == NULL)
    {
        cout << "List is empty\n";
    }
    else if(position == 1) /// if there is only one node
    {
        delete(*head);
        *head == NULL;
    }
    else
    {
        Node*current = *head;
        Node*previous = *head;

        while(position != 1)///while(position != position-)
        {
            previous = current;
            current = current->link;
            position--;
        }
        previous->link = current->link;
        delete(current);
        current = NULL;
    }

}
void print(Node* curr)
 {
     while(curr != NULL)
     {
         cout << curr->data << " ";
         curr = curr->link;
     }
     cout << endl;
 }
 int main()
 {
     Node *head = NULL;
     head = new Node(); /// head = (struct Node*)malloc(sizeof(struct Node));
     head->data = 45;
     head->link = NULL;


     Node *current = new Node();
     current->data = 3;
     current->link = NULL;

     head->link = current;

     current = new Node();
     current->data = 7;
     current->link = NULL;

     head->link->link = current;


     current = new Node();
     current->data = 10;
     current->link = NULL;

     head->link->link->link = current;

     cout << "Before delete the position 2 Node using return pointer\n";
     print(head);
     int position = 2;
     head = deleteTheNodeAtNthPosition(head,position);
     cout << "After delete the position 2 Node using return pointer\n";
     print(head);

     delete_nth_position(&head,position);
     cout << "After delete the position 2 Node using pointer to pointer\n";
     print(head);
 }
