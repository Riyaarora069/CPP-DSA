#include<iostream>
using namespace std;
int GetIthBit(int num , int i)
{
    int bitMask = 1<<i;
    int ans = (num & bitMask);
    return ans;
}
int main()
{
    cout<<GetIthBit(7,2)<<endl;
    cout<<GetIthBit(8,3)<<endl;

}