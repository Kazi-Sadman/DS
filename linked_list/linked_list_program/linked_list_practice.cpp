#include<iostream>
using namespace std;
class Node{
public:
    int data;
    Node* link;

 };
 void print(Node* curr)
 {
     while(curr != NULL)
     {
         cout << curr->data << " ";
         curr = curr->link;
     }
     cout << endl;
 }
 void insertAtTheEnd(Node *prev, int data)
 {
     ///1st create a new node
     Node *newNode = new Node();
     newNode->data = data;
     newNode->link = NULL;
    ///2nd traverse the prev to the last node
     while(prev->link != NULL)
     {
         prev = prev->link;
     }
     prev->link = newNode;
 }
 Node* insertAtTheBeginning(Node *head, int data)
 {
     ///1st create a new node
     Node* new_node = new Node();
     new_node->data = data;
     new_node->link = NULL;


     new_node->link = head;
     head = new_node;
     return head;
 }
 ///insertAtTheBeginning using pointer to pointer
 void insertBeg(Node **head,int data)
{
     /// 1st create a new node
     Node* newnode = new Node();
     newnode->data = data;
     newnode->link = NULL;
     ///2nd put the value of the first node in new node link part;
     newnode->link = *head;
     ///3rd put the new node address in head
     *head = newnode;
}
void insetAtNthPosition(Node* prev, int data, int position)
{
    ///1st create a newNode
    Node* newNode = new Node();
    newNode->data = data;
    newNode->link = NULL;

    ///2nd previous pointer traverse to the (position -1) node or 2nd node
    while(position != 2) ///position != (position -1)
    {
        prev = prev->link;
        position--;
    }
    newNode->link = prev->link;
    prev->link = newNode;

}
Node* deleteFirstNode(Node *head)
{
    if(head == NULL)
    {
        cout << "List is empty\n";

    }
    else
    {
         Node* temp = head;
         head = temp->link;
         delete(temp);
         temp = NULL;
         return head;
    }

}
///deleting the first node using pointer to pointer
void delete_first_node(Node **head)
{
     if(head == NULL)
    {
        cout << "List is empty\n";

    }
    else
    {
         Node* temp = *head;
         *head = temp->link;
         delete(temp);
         temp = NULL;
    }
}
///delete the last node using pointer to pointer
void delet_last_node(Node **head)
{
    Node*temp = *head;
    if(*head == NULL)
    {
        cout << "list is empty\n";
        return;
    }
    else if(temp->link == NULL) ///2nd if there is only one node in the lis
    {

        delete(*head);
        *head == NULL;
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
Node*  delete_all_list(Node*head)
{
    Node*temp = head;
    while(temp != NULL)
    {
        temp = temp->link;
        delete(head);
        head = temp;
    }
    return head;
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

     cout << "Before insert a  Node at the end \n";
     print(head);

     insertAtTheEnd(head, 25);

     cout << "After insert a Node at the  end \n";

     print(head);

     head =  insertAtTheBeginning(head,12);
     cout << "insert at the beginning without using pointer to pointer\n";
     print(head);

    ///insert at the beginning using pointer to pointer

     insertBeg(&head, 1);
     cout << "insert at the beginning without using pointer to pointer\n";
     print(head);

     int position = 3;
     insetAtNthPosition(head, 26, position);
     cout << "After inserting a node in 3rd position\n";
     print(head);
     head = deleteFirstNode(head);
     cout << "After deleting the first node\n";
     print(head);
    ///deleting the first node using pointer to pointer
     delete_first_node(&head);
      cout << "After deleting the first node using pointer to pointer\n";
      print(head);

      delet_last_node(&head);
      cout << "After deleting the last node using pointer to pointer\n";
      print(head);

      cout << "After deleting the last node using return pointer\n";
      head = deleteLastNode(head);

      print(head);



    cout << "Before delete the position 2 Node using return pointer\n";
     print(head);
     int PPosition = 2;
     head = deleteTheNodeAtNthPosition(head,PPosition);
     cout << "After delete the position 2 Node using return pointer\n";
     print(head);

     delete_nth_position(&head,PPosition);
     cout << "After delete the position 2 Node using pointer to pointer\n";
     print(head);

     cout << "Before deleting the whole linked list\n";
     print(head);

     head = delete_all_list(head);
     cout << "After deleting the whole linked list\n";
     print(head);
 }
