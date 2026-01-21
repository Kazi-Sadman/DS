#include<bits/stdc++.h>
using namespace std;
void solve()
{
    long long n;
    cin >> n;

    vector<long long>v(n+1);
    for(long long i = 1;  i <= n; i++)cin >> v[i];

    long long q;
    cin >> q;
    while(q--)
    {
        long long l, r;
        cin >> l >> r;
        int first = l;
        int last = r;
        bool flag = false;
        for(long long i = l; i <= r; i++)
        {
            if(v[first] != v[last])
            {
                flag = true;
                break;
            }
            ++first;
        }
        if(flag == true)cout << first << " " << last << endl;
        else cout << -1 << " " << -1 << endl;
    }
}
int main()
{
    ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
    long long t;
    cin >> t;

    while(t--)
    {
        solve();
    }
}

