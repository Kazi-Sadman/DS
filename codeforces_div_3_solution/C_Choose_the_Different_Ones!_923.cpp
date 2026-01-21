#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

    int t; cin >> t;

    while(t--)
    {
        int n, m, k;
        cin >> n >> m >> k;
        vector<int> a(n),b(m);

        for(int i = 0; i < n; i++)cin >> a[i];

        for(int i = 0; i < m; i++)cin >> b[i];

        set<int>s1;
        set<int>s2;

        for(int i = 0; i < n; i++)s1.insert(a[i]);

        for(int i = 0; i < m; i++)s2.insert(b[i]);

        bool notFound = false;
        int cnta = 0 , cntb = 0;

        //count function determine kono index element ta set a koiber ase;
        for(int i = 1; i <= k; i++)
        {

            if(s1.count(i) != 1 && s2.count(i) != 1) // if(!s1.count(i) && !s2.count(i))
            {
                 notFound = true;
                 break;
            }
            cnta = cnta + s1.count(i);
            cntb = cntb + s2.count(i);
        }

        if(notFound == true) cout << "NO" << endl;
        else if(min(cnta, cntb) < k/2)cout << "NO" << endl;
        else cout << "YES" << endl;
    }








}
