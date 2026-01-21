
#include<iostream>
using namespace std;
class Node
{
public:
    int value;
    Node* next;
};
void insertAtNthPosition(Node**head_ref,int position,int newValue)
{
    ///At first create the node
    Node* new_node = new Node();
    new_node->value = newValue;
    new_node->next = NULL;

    ///2.if position is 1 then we connect the node with head
    if(position == 1)
    {
        new_node->next = *head_ref;
        *head_ref = new_node;
    }
    else
    {
        Node* temp = *head_ref;

        for(int i = 1; i < position-1; i++)
        {
            temp = temp->next;
        }
        new_node->next = temp->next;
        temp->next = new_node;
    }
}
void Reverse(Node**head_ref)
{
    Node *current,*previous,*Next;
    current = *head_ref;
    previous = NULL;

    while(current != NULL)
    {
        Next = current->next;
        current->next = previous;
        previous = current;
        current = Next;
    }
    *head_ref = previous;
}
void printList(Node*traverse)
{
    while(traverse!= NULL)
    {
        cout << traverse->value << " ";
        traverse = traverse->next;
    }
    cout << endl;
}
int main()
{
    Node* head = NULL;

    insertAtNthPosition(&head,1,2);
    insertAtNthPosition(&head,2,4);
    insertAtNthPosition(&head,3,6);
    insertAtNthPosition(&head,4,8);
    printList(head);

    Reverse(&head);

    printList(head);




}
