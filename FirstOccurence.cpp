#include<iostream>
using namespace std;
int FirstOccurence(int arr[], int target, int n, int i)
{
    if(i==n)
    {
        return -1;
    }
    if(arr[i] == target)
    {
        return i;
    }
    return FirstOccurence(arr, target , n, i+1);
}
int main()
{
    int arr[] = {1,2,3,3,3,4};
    int n = 6;
    cout<<FirstOccurence(arr, 4, 6, 0);


}