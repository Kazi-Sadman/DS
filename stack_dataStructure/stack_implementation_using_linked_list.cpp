#include<iostream>
using namespace std;

class Node
{
public:
    int value;
    Node* next;
};
/// add the node at the beginning O(1)
void push(Node** top_ref ,int value)
{
    if(top_ref == NULL)
    {
        cout << "stack is empty ";
        return;
    }
    Node* new_node = new Node();
    new_node->value = value;
    new_node->next = *top_ref;

    *top_ref = new_node;
}
///delete node at the beginning
void pop(Node**top_ref)
{
    Node*temp = *top_ref;
    *top_ref = temp->next;
    delete(temp);
}
void Top(Node*top)
{

    cout << "top of the stack = " << top->value << " ";
    cout << endl;
}
void print(Node*traverse)
{
    cout << "Stack = ";
    while(traverse!= NULL)
    {
        cout << traverse->value << " ";
        traverse = traverse->next;
    }
    cout << endl;
}
int main()
{
    Node* top = NULL; ///head
    push(&top,2);
    push(&top,4);
    push(&top,6);
    push(&top,8);
    print(top);
    pop(&top);

    Top(top);
    print(top);

}
