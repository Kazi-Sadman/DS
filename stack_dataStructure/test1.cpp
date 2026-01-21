#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, k;
    cin >> n >> k;

    vector<int>v(n);
    for(int i = 0; i < n; ++i)
    {
        cin >> v[i];

    }
    int cnt = 0;
    int ans = 0;

    for(int i = 0; i<k; i++)
    {
        if(v[i] > 0)
        {
            ans = ans + 1;
        }
    }



    for(int i = 0; i <k; ++i)
    {
        for(int j = k; j < n;  j++)
        {
            if(v[i] >0 && v[i] == v[j])
            {
                ans = ans + 1;
            }

        }

    }




    cout << ans;
}
