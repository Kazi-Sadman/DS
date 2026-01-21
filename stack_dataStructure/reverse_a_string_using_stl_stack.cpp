#include<bits/stdc++.h>
using namespace std;
void Reverse(char *c, int n)
{
    stack<char>s;
    for(int i = 0; i < n; i++)
    {
        s.push(c[i]); // s.push(*(c+i));
    }
    ///loop for pop operation
    for(int i = 0; i < n; i++)
    {
        c[i] = s.top();
        s.pop();
    }
}
int main()
{
    char c[50];
    cout << "Enter the string : " << endl;
    cin >> c;
    Reverse(c,strlen(c));
    cout << "output is :" <<  c << endl;
}
