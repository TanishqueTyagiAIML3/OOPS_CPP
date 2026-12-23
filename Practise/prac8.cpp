
#include <iostream>
using namespace std;

class Tanishque
{
public:

    void add(int a, int b)
    {
        int sum = a + b;
        cout << "Sum of number: " << sum << endl;
    }

    void add(double a, double b, double c)
    {
        double sum = a + b + c;
        cout << "Sum of number: " << sum << endl;
    }
};

int main()
{
    Tanishque obj;

    obj.add(3, 5);
    obj.add(2, 3, 5);

    return 0;
}
