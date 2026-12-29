//Design a program using pointers to object and arrays of object to manage dynamic data structure 
#include <iostream>
using namespace std;

class Student {
    int rollNo;
    string name;
    float marks;

public:
    void input() {
        cout << "Enter Roll No: ";
        cin >> rollNo;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() {
        cout << "\nRoll No: " << rollNo;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }
};

int main() {
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    // Dynamic array of objects
    Student *students = new Student[n];

    // Pointer to object
    Student *ptr = students;

    cout << "\nEnter student details:\n";

    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << ":\n";
        ptr[i].input();
    }

    cout << "\n--- Student Details ---\n";

    for (int i = 0; i < n; i++) {
        ptr[i].display();
    }

    // Free dynamically allocated memory
    delete[] students;

    return 0;
}
