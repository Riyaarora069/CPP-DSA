#include<iostream>
using namespace std;
bool Search(int mat[][4], int n, int m, int target)
{
    int i=0, j= m-1;
    while(i < n && j>=0)
    {
        if(mat[i][j] == target)
        {
            cout<<"Target achieved at : "<<"(" <<i<<","<<j<<")"<<endl;
            return true;
        }
        else if(mat[i][j] > target)
        {
            j--;
        }
        else
        {
            i++;
        }
    }
    cout<<"Target not found"<<endl;
    return false; 
}
int main()
{
    int matrix [4][4] = {{10,20,30,40},{15,25,35,45},{27,29,37,48},{32,33,39,50}
};
int target = 33;
Search(matrix,4,4,33);
return 0; 

}