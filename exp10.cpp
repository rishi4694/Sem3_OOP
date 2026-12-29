//Implement a program using smart pointers (unique_ptr, shared_ptr) to manage dynamic memory safely and avoid memory leaks

#include <iostream>
#include <memory>
using namespace std;

class Student {
    int rollNo;
    string name;

public:
    Student(int r, string n) {
        rollNo = r;
        name = n;
    }

    void display() {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
    }
};

int main() {

    // unique_ptr
    unique_ptr<Student> s1(new Student(101, "Rahul"));

    cout << "Using unique_ptr:" << endl;
    s1->display();

    // shared_ptr
    shared_ptr<Student> s2(new Student(102, "Aman"));

    // Another shared pointer pointing to the same object
    shared_ptr<Student> s3 = s2;

    cout << "\nUsing shared_ptr:" << endl;
    s2->display();

    cout << "Number of owners: " << s2.use_count() << endl;

    return 0;
}
