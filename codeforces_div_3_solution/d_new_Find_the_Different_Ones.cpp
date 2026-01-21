#include<bits/stdc++.h>
using namespace std;
void solve()
{
    long long n;
    cin >> n;

    vector<int>v(n+1);
    for(int i = 1; i <= n; i++) cin >> v[i];

    set<int>s;
    //At first we insert index in a set which contain two different element
    for(int i = 1; i <= n-1; i++)
    {
        if(v[i]!= v[i+1])
        {
            s.insert(i);
        }
    }
    int q;
    cin >> q;
    while(q--)
    {
        int l, r;
        cin >> l >> r;
        /// here i find the lower range in the set.
        ///s.end mane set e l paini + set er sobcheye boro element theke o l er man boro
        if(s.lower_bound(l)== s.end())
        {
            cout << -1 << " " << -1 << endl;
            continue;
        }
        int position = *s.lower_bound(l);
        /// jodi l er value r er soman otho ba boro hoi
        if(position >= r)
        {
             cout << -1 << " " << -1 << endl;
        }
        else
        {
            cout << position << " " << position + 1 << endl;
        }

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
