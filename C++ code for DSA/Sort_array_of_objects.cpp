#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
    string name;
    int roll;
    int marks;
};

bool cmp(student left, student right)
{
    if(left.marks < right.marks)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int n;
    cin >> n;
    student a[n];
    for(int i=0;i<n;i++)
    {
        cin >> a[i].name >> a[i].roll >> a[i].marks;
    }
    sort(a,a+n,cmp);
    for(int i=0;i<n;i++)
    {
        cout << a[i].name << " " << a[i].roll << " " << a[i].marks << endl;
    }
    return 0;
}