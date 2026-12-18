//Develop a progrm to demonstrate parameter passing techniques (call bt value, reference, and address) and analyse their effects on variable modification

#include <iostream>
using namespace std;

class ParameterPassing
{
public:
    // Call by Value
    void callByValue(int x)
    {
        x = x + 10;
        cout << "Inside Call by Value: " << x << endl;
    }

    // Call by Reference
    void callByReference(int &x)
    {
        x = x + 10;
        cout << "Inside Call by Reference: " << x << endl;
    }

    // Call by Address
    void callByAddress(int *x)
    {
        *x = *x + 10;
        cout << "Inside Call by Address: " << *x << endl;
    }
};

int main()
{
    ParameterPassing obj;
    int num = 20;

    cout << "Original Value: " << num << endl<<endl;

    // Call by Value
    obj.callByValue(num);
    cout << "After Call by Value: " << num << endl<<endl;
    

    // Call by Reference
    obj.callByReference(num);
    cout << "After Call by Reference: " << num << endl<<endl;

    // Call by Address
    obj.callByAddress(&num);
    cout << "After Call by Address: " << num << endl;

    return 0;
}

