
// NAITIK 241477

#include <iostream>
using namespace std;

class SimpleInterest
{
public:
    // Function with default arguments
    float calculateSI(float principal, float rate = 5, float time = 1)
    {
        return (principal * rate * time) / 100;
    }
};

int main()
{
    SimpleInterest obj;
    float p, r, t;

    cout << "Enter Principal Amount: ";
    cin >> p;

    // Using default rate and time
    cout << "\nUsing Default Values:" << endl;
    cout << "Simple Interest = "
         << obj.calculateSI(p) << endl;

    // Taking custom values
    cout << "\nEnter Rate and Time: ";
    cin >> r >> t;

    cout << "Simple Interest = "
         << obj.calculateSI(p, r, t) << endl;

    return 0;
}
