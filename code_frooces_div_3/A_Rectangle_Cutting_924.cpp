#include<iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int a, b;
        cin >> a >> b;

        if(a % 2 != 0 && b % 2 != 0)
        {
            cout << "NO" << endl;
        }
        else if(a % 2 == 0 && a > b)
        {
           int c = a / 2;
           int d = b * 2;

            if(c == b && a == d )
            {
                cout << "NO" << endl;
            }
            else
            {
                cout << "YES" << endl;
            }
        }
        else if(b % 2 == 0 && a % 2 != 0)
        {
            int c = b / 2;
            int d = a * 2;

            if(c == a &&  d == b)
            {
                cout << "NO" << endl;
            }
            else
            {
                cout << "YES" << endl;
            }
        }
         else if(a % 2 == 0 && b % 2 == 0)
        {
           int c = a / 2;
           int d = b * 2;

            if(c == b && a == d )
            {
                cout << "NO" << endl;
            }
            else
            {
                cout << "YES" << endl;
            }
        }

    }
}
