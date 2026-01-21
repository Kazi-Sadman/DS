#include<iostream>
using namespace std;
struct Point{
    int x;
    int y;
};
void displayPoint(int a , int b)
{
    cout << "x = " << a << endl;
    cout  << "y = " << b << endl;
}
int main()
{
    struct Point p = {1,2};

    /// passing structure member as a function
    displayPoint(p.x, p.y);

    return 0;

}

