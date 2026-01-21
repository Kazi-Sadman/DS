
#include<iostream>
using namespace std;
struct Point{
    int x;
    int y;
};
int main()
{
    struct Point point = {1,2};
    struct Point *ptr = &point;

    cout << "x = " << ptr->x << endl;
    cout << "y = " << ptr->y << endl;

    cout << "x = " << (*ptr).x << endl;
    cout << "y = " << (*ptr).y << endl;

}
