#include<iostream>
using namespace std;
int LastOccurence(int arr[] , int target, int i)
{
    if(i==-1)
    {
        return -1;
    }
    if(arr[i] == target)
    {
        return i;
    }
    return LastOccurence(arr, target, i-1);
}
int main()
{
    int arr[] = { 1,2,4,3,3,4,9,9,8,7,4};
    int n = sizeof(arr) / sizeof(int);
    cout<<LastOccurence(arr, 9, n-1);

}