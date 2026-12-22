//implement a program using static member and friend function to ilustrate shared data and control access

#include <iostream>
using namespace std;

class Student
{
private:
    int marks;
    static int totalStudents;   // Shared by all objects

public:
    Student(int m)
    {
        marks = m;
        totalStudents++;
    }

    // Friend function
    friend void display(Student s);
};

// Definition of static member
int Student::totalStudents = 0;

// Friend function
void display(Student s)
{
    cout << "Marks: " << s.marks << endl;
    cout << "Total Students: " << Student::totalStudents << endl;
}

int main()
{
    Student s1(85);
    Student s2(90);
    Student s3(75);

    display(s1);
    display(s2);
    display(s3);

    return 0;
}
