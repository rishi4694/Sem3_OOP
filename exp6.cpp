//Implement different types of constructor and destructor behaviour in object lifecycle management

#include <iostream>
using namespace std;

class Student {
    int age;

public:
    // Default Constructor
    Student() {
        age = 0;
        cout << "Default Constructor Called" << endl;
    }

    // Parameterized Constructor
    Student(int a) {
        age = a;
        cout << "Parameterized Constructor Called" << endl;
    }

    // Copy Constructor
    Student(Student &s) {
        age = s.age;
        cout << "Copy Constructor Called" << endl;
    }

    // Function to display age
    void display() {
        cout << "Age = " << age << endl;
    }

    // Destructor
    ~Student() {
        cout << "Destructor Called for object with age = "<< age << endl;
    }
};

int main() {
    // Default constructor
    Student s1;
    s1.display();

    // Parameterized constructor
    Student s2(20);
    s2.display();

    // Copy constructor
    Student s3(s2);
    s3.display();

    return 0;
}
