#include<iostream>
 using namespace std;
class Node{
public:
    int data;
    Node* link;

};
void delete_last(Node*head)
{
    if(head == NULL)
    {
        cout << "List is empty\n";
    }
    else if(head->link == NULL)///if there is only one node in the list
    {
        delete(head);
        head = NULL;
    }
    else
    {
        Node*temp = head;

        ///traverse the list before the last node
        while(temp->link->link == NULL)
        {
            temp = temp->link;
        }
        delete(temp->link);
        temp->link = NULL;
    }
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

     cout << "Before delete the last Node \n";
     print(head);

     delete_last(head);

     cout << "After delete the last Node \n";
     print(head);
 }




