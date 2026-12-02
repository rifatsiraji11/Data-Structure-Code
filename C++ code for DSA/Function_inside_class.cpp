#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
    string name;
    int roll;
    int math;
    int english;
    student(string name, int roll, int math, int english)
    {
        this->name = name;
        this->roll = roll;
        this->math = math;
        this->english = english;
    }
    void total()
    {
        cout << "Total number of " << name << " = " << math+english << endl;
    }
};

int main()
{
    student rakib("Rakib Ahmed",20,80,75);
    rakib.total();

    student sakib("Sakib Ahmed",22,89,69);
    sakib.total();

    return 0;
}