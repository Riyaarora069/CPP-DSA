#include<iostream>
using namespace std;
bool CheckEvenOrOdd(int num)
{
    if(!(num & 1))
    {
        cout<<"Even Number"<<endl;
        return true;
    }
    else
    {
        cout<<"Odd Number"<<endl;
        return false;
    }
}
int main()
{
    CheckEvenOrOdd(15);
    CheckEvenOrOdd(14);
    CheckEvenOrOdd(0);

}