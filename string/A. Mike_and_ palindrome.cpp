#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;

    char first;
    char last;

   int start = 0;
   int End = s.size()-1;

   bool f = false;
   while(start < End)
   {
       if(s[start]!= s[End])
       {
           first = s[start];
           last = s[End];
           f = true;
           break;
       }
       else
       {
           f = false;
       }
       start++;
       End--;
   }
   if(f == false && s.size()%2 == 0)
   {
       cout << "NO\n";
       return 0;
   }

   s[start] = last;

    string s1 = s;
    reverse(s1.begin(),s1.end());

    if(s == s1)cout << "YES\n";
    else cout << "NO\n";
}
