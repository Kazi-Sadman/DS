#include<iostream>
using namespace std;
class Node
{
    public:
    int value;
    Node* next;
};
void insertAtTheBeginning(Node**head_ref,int newValue)
{
    Node*new_node = new Node();
    new_node->value  = newValue;
    new_node->next = *head_ref;

    *head_ref = new_node;
}
void deleteAtTheBeginning(Node**head_ref)
{
    Node* temp;
    temp = *head_ref;
    *head_ref = temp->next;
    delete(temp);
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
    Node* head = NULL;

    insertAtTheBeginning(&head, 2);
    insertAtTheBeginning(&head, 4);
    insertAtTheBeginning(&head, 6);
    insertAtTheBeginning(&head, 8);

    printList(head);

    deleteAtTheBeginning(&head);
    deleteAtTheBeginning(&head);
    printList(head);
}
