#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Student {
private:
    int rollNumber;
    string name;
    double marks;

public:
    Student(int rollNumber, string name, double marks) {
        this->rollNumber = rollNumber;
        this->name = name;
        this->marks = marks;
    }

    int getRollNumber() const { return rollNumber; }
    string getName() const { return name; }
    double getMarks() const { return marks; }

    void display() const {
        cout << rollNumber << " - " << name << " - " << marks << endl;
    }
};

class StudentRecordSystem {
private:
    vector<Student> students;

public:
    void addStudent(const Student& s) {
        students.push_back(s);
    }

    void displayAllStudents() const {
        for (size_t i = 0; i < students.size(); i++) {
            students[i].display();
        }
    }

    Student* findStudent(int rollNumber) {
        for (size_t i = 0; i < students.size(); i++) {
            if (students[i].getRollNumber() == rollNumber) {
                return &students[i];
            }
        }
        return NULL; // C++98 style
    }
};

int main() {
    StudentRecordSystem system;

    system.addStudent(Student(101, "Popatlal", 85.5));
    system.addStudent(Student(102, "Bhide", 90.0));
    system.addStudent(Student(103, "Jethalal", 96.0));
    system.addStudent(Student(104, "Iyer", 80.5));

    cout << "All Students:\n";
    system.displayAllStudents();

    int rollToFind = 102;
    Student* s = system.findStudent(rollToFind);
    if (s != NULL) {
        cout << "Found student: " << s->getName() << " with marks " << s->getMarks() << endl;
    } else {
        cout << "Student with roll " << rollToFind << " not found.\n";
    }

    return 0;
}
