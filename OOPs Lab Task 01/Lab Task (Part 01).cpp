#include <iostream>
using namespace std;

struct Student
{
    string firstName;
    string lastName;
    int rollNumber;
    float marks;

    void displayStudentInfo()
    {
        cout << "Full Name: " << firstName << " " << lastName << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main()
{
    Student s;

    s.firstName = "Ali";
    s.lastName = "Khan";
    s.rollNumber = 101;
    s.marks = 85.5;

    s.displayStudentInfo();

    return 0;
}
