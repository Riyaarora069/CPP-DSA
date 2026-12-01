#include<iostream>
#include<vector>
using namespace std;
bool pairSum(vector <int> arr, int target, int size)
{
    int st = 0 , end = size - 1;
    while(st < end)
    {
        int currSum = arr[st] + arr[end];
    if(currSum == target)
    {
        cout<<"Target achieved : "<< "("<<st<<","<<end<<")"<<endl;
        return true;
    }
    else if(currSum > target)
    {
        end--;
    }
    else
    {
        st++;
    }
}
return false; 
}
int main()
{
    vector<int> arr = {2, 7, 11, 15};
    int target = 9;
    int size = arr.size();
    pairSum(arr,target,size);
}