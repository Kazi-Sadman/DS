#include<iostream>
using namespace std;
#define MAX_SIZE 101


class Node
{
public:
    int value;
    Node*next;
    Node*Stack[MAX_SIZE];
    int top;
public:
    Node()
    {
        top = -1;
    }
    void InsertAtTheBeginning(Node**head_ref, int newValue)
    {
        Node*new_node = new Node();
        new_node->value = newValue;
        new_node->next = *head_ref;
        *head_ref = new_node;
    }
    /// push the address of the node in stack
    void push(Node* addressOfNode)
    {
        Stack[++top] = addressOfNode;
    }
    Node*  pop()
    {
        return Stack[top--];
    }
    void print(Node**head_ref)
    {
        cout << "Link list is : " << endl;
        Node*temp = *head_ref;
        while(temp != NULL)
        {
            push(temp);
            cout << temp->value << " ";
            temp = temp->next;
        }
        cout << endl;
    }


};

int main()
{   Node s;
    Node* head = NULL;
    s.InsertAtTheBeginning(&head, 8);
    s.InsertAtTheBeginning(&head, 6);
    s.InsertAtTheBeginning(&head, 4);
    s.InsertAtTheBeginning(&head, 2);

    s.print(&head);

    cout << "Reversed Linked list" << endl;
    for(int i = 0; i < 4; i++)
    {
        Node* temp = s.pop();
        cout << temp->value << " ";

    }
    cout << endl;
}
