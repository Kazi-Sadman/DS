#include<iostream>
using namespace std;
struct Node
{
    int data;
    Node* next;
};
void insertAtTheBeginning(Node** head_ref, int data)
{
    Node*new_node = new Node();
    new_node->data = data;
    new_node->next = *head_ref;

    *head_ref = new_node;
}
void printList(Node* traverse)
{
    while(traverse != NULL)
    {
        cout << traverse->data << "-> ";
        traverse = traverse->next;
    }
    cout << endl;
}
int main()
{
    Node* head = NULL;

    cout << "How many numbers do you want to insert : ";
    int num ,data;
    cin >> num;

   for(int i = 1; i <= num; ++i)
   {
        cout << "Enter the the numbers: " << endl;
        cin >> data;
        /// inserting the node at the begining
       insertAtTheBeginning(&head,data);
       printList(head);
   }


}
