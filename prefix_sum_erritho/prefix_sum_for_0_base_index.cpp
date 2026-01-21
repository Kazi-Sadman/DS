/// for queries 0
///Sphege online judge - > CSUMQ - Cumulative Sum Query
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, q;
    cin >> n;

    vector<int>a(n);
    for(int i = 0; i < n; i++) cin >> a[i]; // 0 base index

    vector<long long > pref(n+1); // 1 base index

    for(int i = 1; i <= n; i++)// 1 base index
    {
        pref[i] = pref[i-1] + a[i-1];  /// i = 1  pref[1] = pref[0] - a[0]
    }

    cin >> q;
    for(int i = 0; i < q; i++)
    {
        int L, R;
        cin >> L >> R; /// R >= L
        ///if querie value start form 0
        cout << pref[R+1] - pref[L] << endl;  /// if array index strart from 1 then
                                             /// quurie value start from 1  pref[R] - pref[L-1];

    }


    /// a: 3  2  4  5   1  1  5  3
///index : 0  1  2  3   4  5  6  7

/// pref : 0  3  5  9  14  15  16 21  24
///index : 0  1  2  3  4   5   6   7   8
}
