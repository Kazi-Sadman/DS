#include<iostream>
using namespace std;
#define MAX_SIZE 101
char Stack[MAX_SIZE];
int top = -1;
void push(char c)
{
    if(top == MAX_SIZE - 1)
    {
        cout << "Error: Stack overflow";
        return;
    }
    Stack[++top] = c;
}
bool isEmpty()
{
    if(top == -1)
    {
        return true;
    }
    else
    {
        return false;
    }
}
char Top()
{
    return Stack[top];
}
void pop()
{
    top = top - 1;
}
bool AreParanthesesBalanced(string exp, int sz)
{
    for(int i = 0; i < sz; ++i)
    {
        if(exp[i] == '[' || exp[i] == '{' || exp[i] == '(')
        {
                push(exp[i]);
        }
        else if(exp[i] == ']' || exp[i] == '}' || exp[i] == ')')
        {
             char openning , closing;
             openning = Top();
             closing = exp[i];
             if(isEmpty() == true || openning == '(' && closing != ')' || openning == '{' && closing != '}' ||openning == '[' && closing != ']')
             {
                return false;
             }
             else
             {
                 pop();
             }


        }
    }

    if(isEmpty() == true)return true;
    else return false;
}
int main()
{
    string s;
    cout << "Enter the string :" << endl;
    cin >> s;

    bool flag = AreParanthesesBalanced(s,s.size());

    if(flag == true)cout << "Balanced\n";
    else cout << "Not Balanced\n";
}
