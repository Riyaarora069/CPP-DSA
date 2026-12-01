#include<iostream>
#include<vector>
using namespace std;
/*int *funcInt()
{
    int *ptr = new int;
    *ptr = 1200;
    cout<<"ptr points to : "<<*ptr<<endl;
    delete ptr;//means that reserved int block is disconnected from ptr now and thus it returns a garbage value 

    return ptr;
}
int main()
{
    int *x = funcInt();
    cout<<"Value returned is :"<<*x<<endl;
    return 0;

}*/
int main()
{
    int arr[5] = {1,2,3,4,5};
    cout<<arr[0]<<endl;
    cout<<arr<<endl;
    cout<<*(arr + 1)<<endl;
    cout<<arr[1]<<endl;
    cout<<*arr<<endl;
}