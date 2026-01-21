
#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>v;

    int sz;
    cout << "How many element do you want to Enter: " << endl;
    cin >> sz;

    for(int i = 0; i < sz; i++)
    {
        cout << "Enter the element : " << endl;
        int ele;
        cin >> ele;
        v.push_back(ele);
    }

    int selectedElement;
    cout << "Enter the selected Element :" << endl;
    cin >> selectedElement;
     int cnt = 0;
     /// erase the selected element
     for(int i = 0; i < sz; i++)
    {
        if(v[i] == selectedElement)
        {
            v.erase(v.begin()+i);
            cnt++; /// here we count how many number of same selected element present in vector
        }

    }
    ///
    for(int i = 1; i <= cnt; i++)
    {
        v.push_back(selectedElement); /// here we push back  the selected element at the last of the of the vector
    }

    cout << "Modified array is : " << endl;
    for(int i = 0; i < sz; i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;

    int Max = v[0];
    int Min = INT_MAX;
    for(int i = 0; i < v.size(); i++)
    {
        if(v[i] > Max && v[i] != selectedElement)
        {
            Max = v[i];
        }
        if(v[i] <Min && v[i] != selectedElement)
        {
            Min = v[i];
        }
    }
    cout << "Maximum Value: " << Max <<endl;
    cout << "Minimum Value: " << Min <<endl;
    cout << "Difference: " << Max - Min <<endl;

}
