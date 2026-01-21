/// for 1 base index
/// Cses -> Static Range Sum Queries
#include<iostream>
using namespace std;
typedef  long long ll;
const int mx = 2e5+123;
int a[mx];
ll preSum[mx];
int main()
{
   int n, q;
   cin >> n >> q;

   for(int i = 0; i < n; i++)cin >> a[i];

   for(int i = 1; i <= n; i++)
   {
      preSum[i] = preSum[i-1] + a[i-1];
   }
   while(q--)
   {
       int l, r;
       cin >> l >> r;

        cout << preSum[r] - preSum[l-1] << endl;
   }
}
/// a: 3  2  4  5   1  1  5  3
///index : 0  1  2  3   4  5  6  7

/// pref : 0  3  5  9  14  15  16 21  24
///index : 0  1  2  3  4   5   6   7   8
