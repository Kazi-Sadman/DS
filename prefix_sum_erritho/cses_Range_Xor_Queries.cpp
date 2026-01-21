#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    int n,q;
    cin >> n >> q;

    vector<int>a(n);
    for(int i = 0; i < n; i++)cin >> a[i];

    vector<int>pref(n+1);

    for(int i =  1; i <= n; i++)
    {
        pref[i] = pref[i-1] ^ a[i-1];
    }

    while(q--)
    {
        int l,r;
        cin >> l >> r;

        cout <<(pref[r]^ pref[l-1]) << endl;
    }
}
