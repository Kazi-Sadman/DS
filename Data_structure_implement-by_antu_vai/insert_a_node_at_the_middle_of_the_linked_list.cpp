#include<iostream>
using namespace std;
class Node
{
    public:
    int value;
    Node* next;
};
void InsertAtTheBeginnin(Node**head_ref, int newValue)
{
    Node* new_node = new Node();
    new_node->value = newValue;
    new_node->next = *head_ref;

    *head_ref = new_node;
}
void insertAtTheEnd(Node** head_ref, int newValue)
{
    Node* new_node = new Node();
    new_node->value = newValue;

    if(*head_ref == NULL)
    {
        *head_ref = new_node;
        return;
    }
    Node* lastNode  = *head_ref;

    while(lastNode->next != NULL)
    {
        lastNode = lastNode->next;
    }
    lastNode->next = new_node;
}
/*void insertNodeNthPosition(Node* head, int position, int newValue)
{
    ///1.prepare the node
    Node* new_node = new Node();
    new_node->value = newValue;

    ///2.if can not be empty
    if(head == NULL)
    {
        cout << "given node can not be NULL";
        return;
    }

    ///3.traverse to insert position - 1

    int i = 1;
    while (i < position)
    {
        head = head->next;
        i++;
    }

    ///4th connect the newNode with 3rd positional node and 2nd positional node
    new_node->next = head->next;
    head->next = new_node;
} */
///mycodeschool  implementation
void insertNodeNthPosition(Node* head, int position, int newValue)
{
    ///1.prepare the node
    Node* new_node = new Node();
    new_node->value = newValue;

    ///2.if can not be empty
    if(position == 1)
    {
        new_node->next = head;
        head = new_node;
        return;
    }

    ///3.traverse to insert position - 1
    for(int i = 1;  i < position -1; i++)
    {
        head = head->next;
    }

    ///4th connect the newNode with 3rd positional node and 2nd positional node
    new_node->next = head->next;
    head->next = new_node;
}
///insert at the middle
void insertAtTheMid(Node** head_ref, int newValue)
{
    ///1.prepare the node
    Node* new_node = new Node;
    new_node->value = newValue;
    new_node->next = NULL;

    ///2.create two pointer,slow and fast,which are pointing to head
    Node* slow = *head_ref;
    Node* fast = *head_ref;

    ///3.slow move one step and fast move two step untill fast can not go to NULL
    while( fast->next != NULL && fast->next->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }
    ///4.now our new node is at the middle positon,
    ///so,so we connet the node with slow
    new_node->next = slow->next;
    slow->next = new_node;
}
void printList(Node*traverse)
{
    while(traverse != NULL)
    {
        cout << traverse->value << " ";
        traverse = traverse->next;
    }
    cout << endl;
}
int main()
{
    Node*head  = NULL;

    InsertAtTheBeginnin(&head, 1);
    InsertAtTheBeginnin(&head, 2);
    InsertAtTheBeginnin(&head, 3);
    InsertAtTheBeginnin(&head, 4);
    InsertAtTheBeginnin(&head, 4);
    //insertAtTheEnd(&head, 5);
    //insertAtTheEnd(&head, 6);

    //insertNodeNthPosition(head, 3, 7);
   // insertNodeNthPosition(head, 1, 9);
   insertAtTheMid(&head, 10);
    printList(head);
}
