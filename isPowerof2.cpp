#include<iostream>
using namespace std;
bool isPowerof2(int num)
{
    if(!(num & (num-1)))
    {
        cout<<num<<" is a power of 2"<<endl;
        return true;
    }
    else 
    {
        cout<<num<<" is Not power of 2"<<endl;
        return false;
    }
}
int main()
{
    isPowerof2(16);
    isPowerof2(12);
    isPowerof2(32);
    isPowerof2(128);

}