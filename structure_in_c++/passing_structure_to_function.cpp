#include<iostream>
using namespace std;
struct Point{
    int x;
    int y;
};
void displayPoint(struct Point r)
{
    cout << "x = " << r.x << endl;
    cout  << "y = " << r.y << endl;
}
int main()
{
    struct Point p = {1,2};

    /// passing structure variable to function
    displayPoint(p);

    return 0;

}
