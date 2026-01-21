#include<iostream>
using namespace std;
int main()
{
    int a[2][2] = {{1,2},{7,5}};

    int maximum = a[0][0];
    int minimum = INT_MAX;

    int rowOfMaximum = 0;
    int colOfMaximum = 0;
    int rowOfmin = 0, colOfmin = 0;
    for(int i = 0; i < 2; i++)
    {
        for(int j = 0; j < 2; j++)
        {
            if(a[i][j]  > maximum)
            {
                maximum = a[i][j];
                rowOfMaximum = i;
                colOfMaximum = j;
            }
            if(a[i][j] < minimum)
            {
                minimum = a[i][j];
                rowOfmin = i;
                colOfmin = j;
            }

        }
    }
    cout << "Maximum element = " << maximum << endl;
    cout << "index of Maximum element = " << rowOfMaximum << " " << colOfMaximum << endl;

    cout << "Minimum element = " << minimum << endl;
    cout << "index of Minimum element = " << rowOfmin << " " << colOfmin << endl;
}
