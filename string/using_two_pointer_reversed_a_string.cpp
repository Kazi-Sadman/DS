#include<iostream>
using namespace std;

void reverse(string s, int sz)
{
    int  start = 0;
    int End = sz-1;
    while(start < End)
    {
        char temp = s[start];
        s[start] = s[End];
        s[End] = temp;
        ++start;
        --End;
    }
    cout << s << endl;
}

int main()
{
    string s;
    cout << "Enter the input: " << endl;
    cin >> s;

    int sz = s.size();
    reverse(s,sz);
    //print(s,sz);
}
///tc O(n)
///space O(1);
