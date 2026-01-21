
#include<iostream>
using namespace std;
/// here it is not possible to use the structure in display function
///because we declare the structure in main function ,it is a local
///structure of main function
/*
void displayStudent(){
    struct Student student;
}
*/
int main()
{
    ///local structure of main functon
    ///we use this structure only within main function
    struct Student{
        ///member of field of the structure
        int id;
        char *name;
    };
    ///here struct Student is user define data type
    ///student in small letter is a variable or object
    struct Student student;
    ///here we accessing the member of the structure using dot operator
    student.id = 101;
    student.name = "Sadman";

    cout << "ID: " << student.id << endl;
    cout << "Name: " << student.name << endl;
}
