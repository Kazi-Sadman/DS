#include<iostream>
using namespace std;
class Node
{
    public:
    int value;
    Node*next;
};
 ///insertAtTheBeginning
 void insertAtTheFront(Node**head_ref,int newValue)
 {
     ///1.prepare the node
     Node*new_node  = new Node();
     new_node->value = newValue;
     new_node->next = *head_ref;

     *head_ref = new_node;
 }
///insert a node at  nth position
void insertAfter(Node* head, int pos, int value) {
    if(head == NULL) {
        printf("given node can not be null.");
        return;
    }

    int i = 1;
    while(pos < i){
        head = head->next;
        //printf("%d->", head->data);
        i++;
    }

    Node* new_node = new Node();
    new_node->value = value;
    new_node->next = head->next;
    head->next = new_node;
}
void printList(Node**head_ref)
 {
     Node*traverse = *head_ref;
     ///count how many nodes
     int numberOfNodes = 0;
     while(traverse  != NULL)
     {
         numberOfNodes++;
         cout << traverse->value << " ";
         traverse = traverse->next;
     }
     cout << endl;
    cout << "Number of Nodes = " << numberOfNodes << endl;
 }

int main()
{

    Node* head = NULL;

    insertAtTheFront(&head, 1);
    insertAtTheFront(&head, 2);
    insertAtTheFront(&head, 3);
    insertAtTheFront(&head, 4);

    insertAfter(head, 2, 7);
    printList(&head);
}
