#include <bits/stdc++.h>
using namespace std;
class complex1{
    public:
    double r=0,i=0;
    complex1(double re,double ia):r(re),i(ia){}
    void operator -()
    {
        this->r=-this->r;
        this->i=-this->i;
    }
    complex1 operator +(complex1 obj)
    {
        complex1 k(0,0);
        k.r=this->r+obj.r;
        k.i=this->i+obj.i;
        return k;
    }
};
int main()
{
    complex1 obj(3,3);
    complex1 obj2(3,3);
    -obj;
    complex1 k =obj+obj2;
    cout<<k.r<<" "<<k.i;
    return 0;
}