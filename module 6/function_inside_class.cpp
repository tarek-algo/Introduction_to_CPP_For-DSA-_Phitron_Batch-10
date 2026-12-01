#include <bits/stdc++.h>
using namespace std;
class student
{
    public:
    string name;
    int roll;
    int math;
    int english;

    student(string name,int roll,int math,int english)
    {
        this->name = name;
        this->roll = roll;
        this->math = math;
        this->english = english;
    }

    void hello()
    {
        cout << "Hello from " << name << endl;
    }

    void total()
    {
        cout << "Total marks of " << name << " = " << math + english << endl;
    }
};
int main() {
    student sakib("sakib ahamed",23,80,90);
    sakib.hello();
    sakib.total();
    student rakib("rakib ahamed",20,85,95);
    rakib.hello();
    rakib.total();
    return 0;
}