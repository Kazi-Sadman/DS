#include<iostream>
using namespace std;
class Node
{
private:
    int value;
    Node*next;
public:

    void push(Node**top_ref,int newValue)
    {
        Node* new_node = new Node();\
        new_node->value = newValue;
        new_node->next = *top_ref;
        *top_ref = new_node;
    }
    void pop(Node**top_ref)
    {
        Node*temp = *top_ref;
        *top_ref =  temp->next;
        delete(temp);
    }
    void print(Node* traverse)
    {
        while(traverse != NULL)
        {
            cout << traverse->value << " ";
            traverse = traverse->next;
        }
        cout << endl;
    }

};
int main()
{
    Node* top = NULL;
    Node s;
    s.push(&top, 2);
    s.push(&top, 4);
    s.push(&top, 6);
    s.print(top);
    s.pop(&top);
    s.print(top);
}
