#include<iostream>
using namespace std;
int ClearIthBit(int num , int i)
{
    int bitMask = ~(1<<i);
    int ans = (num & bitMask);
    return ans;
}
int main()
{
    cout<<ClearIthBit(6,1)<<endl;
    cout<<ClearIthBit(15,3)<<endl;


}