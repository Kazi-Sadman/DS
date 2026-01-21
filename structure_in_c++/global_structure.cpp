#include<iostream>
using namespace std;
///here we declare the structure in globaly
struct Student{
   int id;
   char *name;
};
void displayStudent(){

    ///here student is the local variable or object of this function
    struct Student student;
    student.id = 102;
    student.name = "Sadman";

    cout << "ID: " << student.id << endl;
    cout << "Name: " << student.name << endl;

}

int main()
{
    ///here student is the local variable of main funtion
    struct Student student;
    student.id = 102;
    student.name = "Tanvir";

    displayStudent();

    cout << "ID: " << student.id << endl;
    cout << "Name: " << student.name << endl;

}
