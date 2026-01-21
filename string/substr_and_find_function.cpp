#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s1 = "1111111";
    string s2 = "0000000";


    string given;
    cin >> given;

    int sz = given.size();
    int k = 7;
    for(int i = 0; i <= sz; i++)
    {
        if(given.substr(i,(i+k-1)) == s1)
        {
            cout << "YES\n";
            return 0;
        }
        if(given.substr(i,(i+k-1)) == s2)
        {
            cout << "YES\n";
            return 0;
        }

    }
    cout << "NO\n";
}
