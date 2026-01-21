
#include <iostream>
using namespace std;

class Node {
public:
    int Value;
    Node* Next;
};
///insert element at the beginnig
void insertAtTheFront(Node**head_ref, int newValue)
{
    ///1. prepare a newNode
    Node* new_node = new Node();
    new_node->Value = newValue;

    ///2.put newNode in front or beginning of the current head
    new_node->Next = *head_ref;

    ///3.Move head of the list to point to newNode
    *head_ref = new_node;
   ///


}
void insertAtTheEnd(Node**head_ref,int newValue)
{
    ///1.prepare a new node
    Node*new_node = new Node();
    new_node->Value = newValue;
    new_node->Next = NULL;

    ///2.if Linked list is empty, newNode will linked with haed
    if(*head_ref == NULL)
    {
        *head_ref = new_node;
        cout << "List is empty ";
        return;
    }
    ///3.Find the last node
    Node* lastNode = *head_ref;
    while(lastNode->Next != NULL)
    {
        lastNode = lastNode->Next;
    }
    ///4.Insert the new node after last node(at the end)
    lastNode->Next = new_node;


}
/// insert a node after a specific node or nth position
void intertAtNthPosition(Node*previousNode, int newValue)
{
    ///1.check if previous node is null
    if(previousNode == NULL)
    {
        cout << "previous node can not be  NULL";
        return;
    }
    ///2.prepare a node
    Node*new_node = new Node();
    new_node->Value = newValue;

    ///insert newNode after previous node
    new_node->next =   previousNode->next;
    previousNode->next = new_node;
}
void printList(Node* traverse) {
    while (traverse!=NULL) {
        cout << traverse->Value << endl;
        traverse = traverse->Next;
    }
}

int main()
{
    Node* head = new Node();
    Node* second = new Node();
    Node* third = new Node();

    head->Value = 1;
    head->Next = second;
    second->Value = 2;
    second->Next = third;
    third->Value = 3;
    third->Next = NULL;

    //insertAtTheFront(&head,4);
    //insertAtTheEnd(&head, 5);
    //insertAtTheEnd(&head, 6);
    cout << head;
    intertAtNthPosition(head, 1);
    intertAtNthPosition(second, 3);

    printList(head);
    //cout << "&head = " <<&head << " ";

    system("pause>0");
}
