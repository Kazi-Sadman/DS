#include<bits/stdc++.h>
using namespace std;
class Stack
{
private:
    char StackA[101];
    int top;

public:
    Stack()
    {
        top = -1;
    }
    void push(char ch)
    {
        if(top == 101 - 1)
        {
            cout << "Error: stack overflow ";
            return;
        }
        top = top + 1;
        StackA[top] = ch;
    }
    char pop()
    {
        return StackA[top--];
    }
    int Top()
    {
       return StackA[top];
    }
    bool IsEmpty()
    {
        if(top == -1)return true;
        else return false;
    }
};
int main()
{
    Stack s;
    char str[101],c;
    cout << "Enter the string " << endl;
    cin >> str;
    int sz = strlen(str);
    for(int i = 0; i < sz; i++)
    {
        s.push(str[i]);       /// O(n) time complexity
    }
    cout <<"Reversed string is = ";
    for(int i = 0; i < sz; ++i)
    {
        cout << s.pop();
    }
    cout <<endl;
}
