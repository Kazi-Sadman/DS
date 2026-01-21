#include<iostream>
using namespace std;
///here we declare the structure in globaly
/// if we declare the structure globally then we access this in all
///function
struct Student{
   int id;
   char *name;
};
///here small letter student is global structure variable
struct Student student;

void displayStudent(){

    cout << "ID: " << student.id << endl;
    cout << "Name: " << student.name << endl;

}

int main()
{


    student.id = 102;
    student.name = "Tanvir";

    displayStudent();

    student.id = 102;
    student.name = "Sadman";

    displayStudent();


}

