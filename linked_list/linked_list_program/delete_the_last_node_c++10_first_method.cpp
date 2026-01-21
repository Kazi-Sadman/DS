///delete the last node using pointer to pointe
#include<iostream>
 using namespace std;
class Node{
public:
    int data;
    Node* link;

};
void delet_last_node(Node **head)
{
    Node*temp = *head;
    if(*head == NULL)
    {
        cout << "list is empty\n";
    }
    else if(temp->link == NULL) ///2nd if there is only one node in the lis
    {

        delete(*head);
        *head == NULL;
         temp == NULL;
    }
    else
    {
    Node *previous = *head;
    Node* current = *head;

    while(current->link != NULL)
    {
        previous = current;
        current = current->link;
    }
    previous->link = NULL;
    delete(current);
    current = NULL;
    }
}
Node *deleteLastNode(Node*head)
{
    if(head == NULL)
    {
        cout << "list is empty\n";
    }
    else if(head->link == NULL) ///2nd if there is only one node
    {
        delete(head);
        head = NULL;
    }
    else
    {
        Node* previous = head;
        Node* current = head;
        ///current traverse the last node and previous traverse before last node
        while(current->link != NULL)
        {
            previous = current;
            current = current->link;
        }
        previous->link = NULL;
        delete(current);
        current = NULL;

    }
    return head;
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

     cout << "Before delete the last Node \n";
     print(head);

     delet_last_node(&head);
     cout << "After delete the last Node using pointer to pointer\n";
     print(head);

     head = deleteLastNode(head);

     cout << "After delete the last Node using return pointer\n";
     print(head);
 }
