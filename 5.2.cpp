#include <iostream>
using namespace std;

template <class T>
class Calculator
{
    T a, b;
public:
    void accept()
    {
        cout << "Enter two values: ";
        cin >> a >> b;
    }

    void addition()
    {
        cout << "Addition: " << a + b << endl;
    }

    void larger() // Is function mein dono print honge
    {
        if (a > b)
        {
            cout << "Larger value: " << a << endl;
            cout << "Smaller value: " << b << endl;
        }
        else if (b > a)
        {
            cout << "Larger value: " << b << endl;
            cout << "Smaller value: " << a << endl;
        }
        else
        {
            cout << "Both values are equal: " << a << endl;
        }
    }
};

int main()
{
    cout << "Integer Calculator" << endl;
    Calculator<int> c1;
    c1.accept();
    c1.addition();
    c1.larger();

    cout << "\nFloating Point Calculator" << endl;
    Calculator<float> c2;
    c2.accept();
    c2.addition();
    c2.larger();

    return 0;
}
