#include<iostream>
using namespace std;
int updateBit(int num , int i)
{
    int bitMask = ~(1<<i);
    int ans = (num & bitMask);
    return ans;
}
int setBit(int num, int i)
{
    int bitMask = 1<<i;
    int ans = (num | bitMask);
    return ans;
}
int main()
{
    cout<<updateBit(7,2)<<endl;
    cout<<setBit(7,3);

}