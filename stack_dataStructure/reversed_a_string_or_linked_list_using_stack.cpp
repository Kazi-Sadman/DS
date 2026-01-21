#include<bits/stdc++.h>
using namespace std;
#define MAX_SIZE 101
char Stack[MAX_SIZE];
int top = -1;
void push(char ch)
{
    if(top == MAX_SIZE-1)
    {
        cout << "Error: stack overflow ";
        return;
    }
    top = top + 1;
    Stack[top] = ch;

}
char pop()
{

    return Stack[top--];

}
int main()
{
    char str[MAX_SIZE],ch;
    cout << "Enter the string: ";
    cin >>  str;        /// gets(str);
    int sz = strlen(str);
    for(int i = 0; i < sz; ++i)
    {
        push(str[i]);
    }
    cout << endl <<"Reversed String  ";

    for(int i = 0; i < sz; i++)
    {
        cout << pop();
    }
    cout <<endl;
}
