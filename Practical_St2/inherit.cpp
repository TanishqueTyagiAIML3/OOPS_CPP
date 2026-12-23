#include <bits/stdc++.h>
using namespace std;
class Teacher{
    public:
    void show()
    {
        cout<<"Vikas Sir Teach OOps in AIML 1";
    }
};
class mark:public Teacher{
    public:
    void marks()
    {
        cout<<"student score good mark in OOPS";
    }
};
class student:public mark{
    public:
    void students()
    {
        cout<<"My name is Tanishque Tyagi";
    }
};
int main()
{
    mark obj;
    obj.marks();
    obj.show();
    student k;
    k.students();
    k.show();
}