#include<iostream>
using namespace std;
class Node
{
    public:
    int data;
    Node* next;
};
void InsertAt_nthPosition(Node** head_ref ,int position, int data)
{
    //Node* temp = *head_ref
    Node* new_node = new Node();
    new_node->data = data;
    new_node->next = NULL;

    if(position == 1)
    {
        new_node->next = *head_ref;
        *head_ref = new_node;
    }
    else
    {
        Node* temp = *head_ref;
        for(int i = 1; i < position - 1; ++i)
        {
            temp = temp->next;
        }
        new_node->next = temp->next;
        temp->next = new_node;
    }
}
void printList(Node* traverse)
{
    while(traverse != NULL)
    {
        cout << traverse->data << " ";
        traverse = traverse->next;
    }
    cout << endl;
}
int main()
{
    Node*head = NULL;

    InsertAt_nthPosition(&head,1, 2);
    InsertAt_nthPosition(&head,2, 4);
    InsertAt_nthPosition(&head,3, 6);
    InsertAt_nthPosition(&head,4, 8);
    InsertAt_nthPosition(&head,1, 9);
    //InsertAt_nthPosition(&head,1, 7);
    InsertAt_nthPosition(&head,3, 8);

    printList(head);
}
