#include<bits/stdc++.h>
using namespace std;
#define MAX_SIZE 100
int Queue[MAX_SIZE];
int Front = -1;
int rear = -1;
bool isFUll()
{
    if(Front == (MAX_SIZE -1))return true;
    else return false;
}
bool isEmpty()
{
     if((Front != -1) && (Front == rear))return true;
     else if(Front == -1 && rear == -1)return true;
     else return false;
}
void enQueue(int val)
{
    if(rear == (MAX_SIZE - 1))
    {
        cout << "Queue is Full" << endl;
        return;
    }
    if(Front == -1)
    {
        Front++;
    }
    Queue[++rear] = val;
}
int FrontValue()
{
    if(isEmpty() ==  1)
    {
        cout << "Stack is empty = " << endl;
        return -1;
    }
    return Queue[Front];
}
void deQueue()
{
    if(isEmpty() == true)
    {
        cout << "Queue is Empty" << endl;
        return;
    }
    Front++;
}
void showQueue()
{
    if(isEmpty() == true)
    {
        cout << "Queue is empty" << endl;
        return;
    }
    for(int i = Front; i <= rear; i++)cout << Queue[i] << " ";
}
int main()
{
    cout << "Is stack is Empty = " << isEmpty();
    cout << endl;
    cout << "Is stack is Full = " << isFUll();
    cout << endl;
    enQueue(1);
    enQueue(2);
    enQueue(3);
    enQueue(4);

    cout << "Stack element is = ";
    showQueue();
    cout << endl;

    deQueue();
    cout << "After Dequeue an first element = : ";
    showQueue();
    cout << endl;
    cout << "Front value = " << endl;
    cout <<  FrontValue();
}
