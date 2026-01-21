#include<iostream>
#include<string>
using namespace std;
void solve()
{
    string s;
    cin >> s;

    int sumOfFirstThree = 0;
    int sumOfSecondThree = 0;

    for(int i = 0; i< s.size(); i++)
    {
        if(i <= 2)
        {
            sumOfFirstThree+=s[i]-'0';
        }
        else
        {
            sumOfSecondThree+= s[i]-'0';
        }
    }
    if(sumOfFirstThree == sumOfSecondThree)cout << "YES\n";
    else cout << "NO\n";
}
int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        solve();
    }
}
