#include<iostream>
using namespace std;
int SingleNumber(int arr[] , int n)
{
    int i = 0;
    while(i<n)
    {
        if(arr[i] != arr[i+1])
        {
            return arr[i];
        }
        i+=2;
    }
}
int main()
{
    int arr[] = {1,1,3,3,7,7,8};
    int n = 7;
    cout<<SingleNumber(arr,n)<<endl;

}