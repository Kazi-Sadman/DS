#include<bits/stdc++.h>
using namespace std;
void solve()
{
    int n;
    cin >> n;

    int a[n+1];

    for(int i = 1; i <= n; i++)cin >> a[i];
    string s;
    ///initially the value of every index is 0
    vector<int>freq(26);

    for(int i = 1; i <= n; i++)
    {
        for(int j = 0; j < 26; j++)
        {
            if(a[i] == freq[j])
            {
                s.push_back('a'+j);
                freq[j]++;
                break;
            }
        }

    }
    cout << s << endl;


}
int main()
{
    //ios_base::sync_with_stdio_(false);cin.tie(NULL);cout.tie(NULL);
    int t;
    cin >>t ;

    while(t--)
    {
        solve();
    }
}
/*
 chartoint: convert char simbols to unsigned int
int chartoint(char s[])
{

    int i, n;
    n = 0;
    for (i = 0; isdigit(s[i]); ++i){
        n = 10 * n + (s[i] - '0');
    }
    return n;
}
*/
////using map
/*void solve()
{
    int n;
    cin >> n;
    string s = "abcdefghijklmnopqrstuvwxyz";
    map<char,int>m;

    ///character is the idex of the map,and initially store 0 in every index
    for(int i = 0; i < s.size(); i++) m[s[i]] = 0;


    vector<int>v(n);

    for(int i = 0; i < n; i++)
    {
        cin >> v[i];
        for(auto it:m)
        {
            if(it.second == v[i])    // m.second = the value of the index of the map
            {
                cout << it.first;
                m[it.first]++;
                break;
            }                        // m.first  = the index of the map
        }
    }
    cout << endl;



}
*/
