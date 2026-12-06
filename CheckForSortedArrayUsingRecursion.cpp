#include<iostream>
using namespace std;
bool CheckForSortedArray(int arr[] , int n , int i)
{
    if(i==n-1)
    {
        return true;
    }
    if(arr[i] > arr[i+1])
    {
        return false;
    }
    return CheckForSortedArray(arr, n, i+1);
}
int main()
{
    int arr1[5] = { 1,2,3,4,5 };
    int arr2[5] = { 1,2,5,6,7 };
    int arr3[5] = { 1,9,7 };

    cout<<CheckForSortedArray(arr1, 5, 0)<<endl;//1
    cout<<CheckForSortedArray(arr2, 5, 0)<<endl;//1
    cout<<CheckForSortedArray(arr3, 3, 0)<<endl;//0

}