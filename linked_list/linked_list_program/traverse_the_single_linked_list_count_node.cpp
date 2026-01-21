///creating a linked list best method
#include<iostream>
#include<stdlib.h>
#include<stdio.h>
using namespace std;
struct Node{  /// now node is user define data type
    int data;
    struct Node* link; ///Node* next
};
void count_of_nodes(struct Node *ptr) ///node* traversr
{
    int cnt = 0;
    if(ptr == NULL)
    {
        cout << "Linked list is empty\n";
        return;
    }
    /// ptr of poiter which is
    while(ptr != NULL)
    {
        cnt++;
        ptr = ptr->link;
    }
    cout << "count  = " <<  cnt << endl;

}
int main()
{
    struct Node *head = NULL; ///here Node is user define data type,now node is empty
    head = (struct Node*)malloc(sizeof(struct Node));
    head->data = 45; /// accessing the value of the node
    head->link = NULL;///accessing the link part of the node

    struct Node *current = (struct Node*)malloc(sizeof(struct Node));
    current->data = 98;
    current->link = NULL;

    head->link = current; /// now previous node is liked with current node

    ///now creating the third node using this current pointer
    current = (struct Node*)malloc(sizeof(struct Node));
    current->data = 3;
    current->link = NULL;

    ///now we connect the 2nd node using head with third node
    head->link->link = current;

    /// call the function
    count_of_nodes(head);
}

