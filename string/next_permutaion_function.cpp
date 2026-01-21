#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int cnt = 1;
    while(next_permutation(s.begin(),s.end()))
    {
        ++cnt;
        cout << s << endl;
    }
    cout << endl;
    cout << cnt;
}
