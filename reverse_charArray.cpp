#include<iostream>
#include<cstring>
using namespace std;
void reverseArray(char word[] , int n)
{
    int st=0, end=n-1;
    while(st < end)
    {
        swap(word[st] , word[end]);
        st++;
        end--;
    }
    cout<<"Reversed Array is : "<<word<<endl;

}
int main()
{
    char word[100] = "Hello , Raju & Riya";
    int n = strlen(word);
    reverseArray(word, n);

}