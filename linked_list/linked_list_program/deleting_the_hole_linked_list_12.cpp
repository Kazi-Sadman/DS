#include<iostream>
using namespace std;
class Node{
public:
    int data;
    Node* link;

};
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

     cout << "Before deleting the whole linked list\n";
     print(head);

     head = delete_all_list(head);
     cout << "After deleting the whole linked list\n";
     print(head);

 }
