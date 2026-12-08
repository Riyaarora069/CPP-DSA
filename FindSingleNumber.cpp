#include<iostream>
using namespace std;
int SingleNumber(int arr[], int n)
{
    int st=0, end=n-1;
    while(st<=end)
    {
    int mid = st+ (end-st)/2;
    if(arr[mid-1]!=arr[mid] && arr[mid] !=arr[mid+1]){
        return arr[mid];
    }
    if(mid == 0 && arr[0] != arr[1])
    {
        return arr[mid];
    }
    if(mid == n-1 && arr[n-1] != arr[n-2])
    {
        return arr[mid];
    }

    if(mid%2==0)
    {
        if(arr[mid] == arr[mid-1])
        {
            end = mid-1;
        }
        else
        {
            st = mid+1;
        }
    }
    else
    {
        if(arr[mid] == arr[mid-1])
        {
            st = mid+1;
        }
        else
        {
            end = mid-1;
        }
    }
    }
    return -1;

}
int main()
{
    int arr[] = {1,1,2,2,3,3,4,4,5};
    int n = 9;
    cout<<SingleNumber(arr, n)<<endl;

}