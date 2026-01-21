#include<iostream>
using namespace std;
class Node
{
public:
    int value;
    Node* next;
};
void insertAtNthPosition(Node** head_ref ,int position, int value)
{
    //Node* temp = *head_ref
    Node* new_node = new Node();
    new_node->value = value;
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
void deleteTheLastNode(Node**head_ref)
{
        Node*lastNode = *head_ref;
        Node*previousNode = *head_ref;
    ///check if head is null
    if(*head_ref ==  NULL)
    {
        cout << "head is already empty";

    }
    else             ///delete the last node
    {

        while(lastNode->next!=NULL)
        {
            previousNode = lastNode;
            lastNode = lastNode->next;

        }
        previousNode->next = NULL;
        delete(lastNode);
        lastNode = NULL;
    }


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
    Node*head = NULL;

    insertAtNthPosition(&head,1, 2); ///another way
    insertAtNthPosition(&head,2, 4); ///another way
    insertAtNthPosition(&head,3, 6); ///another way
    //insertAtNthPosition(&head,4, 8); ///another way


    printList(head);

    deleteTheLastNode(&head);
    printList(head);

}
