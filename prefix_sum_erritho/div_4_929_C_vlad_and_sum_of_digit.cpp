#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
const int N = 2e5 + 1;
int digitSum(int num)
{
    int sum = 0;
    while(num != 0)
    {
       int rem = num % 10;
        sum = sum + rem;
        num = num / 10;
    }
    return sum;
}
int main()
{
    optimize();
    vector<int>prefix(N);
    for(int i = 1; i <= N; ++i)
    {
       prefix[i] = digitSum(i) + prefix[i-1];
    }

    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        cout << prefix[n] << "\n";
    }
}
