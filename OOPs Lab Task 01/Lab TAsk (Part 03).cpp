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
    Student *ptr;

    ptr = &s;

    ptr->firstName = "Ayesha";
    ptr->lastName = "Iqbal";
    ptr->rollNumber = 202;
    ptr->marks = 90.75;

    ptr->displayStudentInfo();

    return 0;
}
