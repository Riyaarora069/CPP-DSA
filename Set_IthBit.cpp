#include<iostream>
using namespace std;
int SetIthBith(int num , int i)
{
    int bitMask = 1<<i;
    int ans = (num | bitMask);
    return ans; 
}
int main()
{
    cout<<SetIthBith(6,3)<<endl;
    cout<<SetIthBith(5,2)<<endl;

}