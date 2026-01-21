#include<iostream>
using namespace std;
int main()
{
    /// a[i][j] =  *(*(a+i)+j)
    ///*(a[i]+j)  ei tintai same
    int a[2][2] = {{1,2},
                   {3,4},
                  };

    int(*p)[2] = a; /// int *p = &a[0][0];

    cout << "a[1][1] = " << a[1][1]  << endl;
    cout << "*(*(a+1)+1) = " << *(*(a+1)+1) << endl;
    cout << "*(a[1]+1) = " << *(a[1]+1)  << endl;


}
