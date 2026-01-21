///Define an array of structures. How can you store information of 10 students using this data structure ?
///Describe with suitable example
#include <iostream>
#include <string>

using namespace std;

// Define the structure to hold student information
struct Student {
    string name;
    float cgpa;
    int id;
};

int main() {
    // Define an array of structures to store information for 10 students
    Student students[10];

    // Input information for each student
    for (int i = 0; i < 10; ++i) {
        cout << "Enter information for student " << i + 1 << ":" << endl;
        cout << "Name: ";
        getline(cin, students[i].name);
        cout << "CGPA: ";
        cin >> students[i].cgpa;
        cout << "ID: ";
        cin >> students[i].id;
        cin.ignore(); // Ignore the newline character left in the input buffer
        cout << endl;
    }

    // Display information for each student
    cout << "Information for all students:" << endl;
    for (int i = 0; i < 10; ++i) {
        cout << "Student " << i + 1 << ":" << endl;
        cout << "Name: " << students[i].name << endl;
        cout << "CGPA: " << students[i].cgpa << endl;
        cout << "ID: " << students[i].id << endl;
        cout << endl;
    }

    return 0;
}

/*In this example:

1. We define a structure Student with attributes name, cgpa, and id.
2. An array of structures students is defined with a size of 10 to store information for 10 students.
3. A loop is used to input information for each student.
  The user is prompted to enter the name, CGPA, and ID for each student, and
  this information is stored in the corresponding elements of the students array.

4.Another loop is used to display the information for each student stored in the students array.
This program allows for the storage and
retrieval of information for 10 students using an array of structures in C++.
*/
