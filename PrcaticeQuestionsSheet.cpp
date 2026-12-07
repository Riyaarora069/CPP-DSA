#include<iostream>
using namespace std;
void PrintArray(int arr[], int n )
{
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" "<<endl;
    }
}
int MergeTwoArrays(int A[] , int B[] , int m, int n)//T.C. - O(m+n) & S.C - O(m+n)
{
    int i = 0, j = 0, idx = 0;
    int C[m+n] = {0};
    while(i<m && j<n)
    {
        
        if(A[i] <= B[j])
        {
            C[idx] = A[i];
            i++;
        }
        else
        {
            C[idx] = B[j];
            j++;
        }
        idx++;
        
    }
    while(i<m)
    {
        C[idx] = A[i];
        i++;
        idx++;
    }
    while(j<n)
    {
        C[idx] = B[j];
        j++;
        idx++;

    }
    PrintArray(C, m+n);
}
int main()
{
    int m = 0, n = 1;
    int nums1[] = {};
    int nums2[] = {1};
    MergeTwoArrays(nums1, nums2, 0 , 1);

}