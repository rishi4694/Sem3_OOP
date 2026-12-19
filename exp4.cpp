//write a program using c++ features such as auto and range based for loop to treverse and display elements of a collection

#include <bits/stdc++.h>
using namespace std;

class Student {
private:
    vector<string> names;

public:
    // Add student names
    void addStudents() {
        names.push_back("Jethalal");
        names.push_back("Popatlal");
        names.push_back("Iyer");
        names.push_back("Bhide");
    }

    // Display student names using auto and range-based for loop
    void displayStudents() {
        cout << "Student Names:" << endl;
        for (int i = 0; i < names.size(); i++) {
        cout << names[i] << endl;
        }
    }
};

int main() {
    Student s;

    s.addStudents();
    s.displayStudents();

    return 0;
}
