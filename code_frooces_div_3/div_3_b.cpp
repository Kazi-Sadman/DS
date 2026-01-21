#include<bits/stdc++.h>
using namespace std;

int main()
{
   // ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

    int t;
    cin >> t;

    while(t--)
    {
        int n;
        cin >> n;
        int p = n-1;
        int sum = 0;
        int a[n];
        for(int i = 0; i < n; i++)
        {
            cin >> a[i];
            sum+=a[i];
        }
        if(sum % p == 0)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
}
