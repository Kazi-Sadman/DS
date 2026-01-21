#include<iostream>
using namespace std;
#define MAX_SIZE 101
int A[MAX_SIZE];
int top = -1; /// when stack is empty

void push(int num)
{
    if(top == MAX_SIZE - 1)
    {
        cout << "Error: stack overflow " << endl;
        return;
    }
    top = top + 1;
    A[top] = num;
}
void pop()
{
    if(top == 1)
    {
        cout << "Error: No element to pop" << endl;
    }
    top = top - 1;
}

void print()
{
    cout << "stack is = ";
    for(int i = 0; i <= top; ++i)
    {
        cout << A[i] << " ";
    }
    cout << endl;

}
bool isEmpty()
{
    if(top == 1)
    {
        return true;
    }
    else
    {
        return false;
    }
}
int Top()
{
    return A[top];
}
int main ()
{
    push(1);print();
    push(2);print();
    push(3);print();
    push(4);print();
    pop();print();

    bool flag = isEmpty();
    cout << "Is empty = " << flag << endl;
    int top = Top();
    cout << "top element of the stack = "  << top << endl;
}
