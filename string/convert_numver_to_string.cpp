#include<bits/stdc++.h>
using namespace std;
int main()
{
    int num = 526;

    string ans;

    while(num != 0)
    {
        int rem = num % 10;
        char ch = rem+'0'; /// ch = (char)r + 48
        ans = ans + ch;
        num = num /10;
    }
    cout << ans << endl;;

    ///now reverse the string

     int first = 0;
     int last = ans.size()-1;


    while(first < last)
    {
        char temp = ans[first];
        ans[first] = ans[last];
        ans[last] = temp;
        first++;
        last--;
    }
    cout << ans << endl;
}
