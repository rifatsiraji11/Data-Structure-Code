#include<bits/stdc++.h>
using namespace std;
class cricket
{
    public:
    string country;
    int jersey;

    cricket(string country, int jersey)
    {
        this->country = country;
        this->jersey = jersey;
    }
};

int main()
{
    cricket* tamim = new cricket("Bangladesh",50);
    cricket* musfiq = new cricket("Australia",80);
    *musfiq = *tamim;

    cout << musfiq->country << " " << musfiq->jersey << endl;
    return 0;
}