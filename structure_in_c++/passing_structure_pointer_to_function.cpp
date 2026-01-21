#include<iostream>
using namespace std;
struct Point{
    int x;
    int y;
};
void updatePointPassingStruturePointer(struct Point r, int a, int b)
{

}
void displayPoint(struct Point p){
    cout << "p.x = " << p.x << endl;
    cout << "p.y = " << p.y << endl;
}

int main()
{
    struct Point pont = {10,20};
    displayPoint(pont);
    updatePointPassingStruturePointer();
    return 0;
}
