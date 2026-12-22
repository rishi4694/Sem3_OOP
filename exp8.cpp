//write a program to pass object as argument and return object from function to perform operation on user defined data

#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    // Input function
    void getData() {
        cout << "Enter value: ";
        cin >> value;
    }

    
    void display() {
        cout << "Value = " << value << endl;
    }

    // Function that takes an object as argument and returns an object
    Number add(Number obj) {
        Number temp;
        temp.value = value + obj.value;
        return temp;
    }
};

int main() {
    Number n1, n2, result;

    cout << "Enter first number" << endl;
    n1.getData();

    cout << "Enter second number" << endl;
    n2.getData();

    // Pass object and receive returned object
    result = n1.add(n2);

    cout << "\nResult after addition:" << endl;
    result.display();

    return 0;
}
