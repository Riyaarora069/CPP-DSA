#include<iostream>
#include<cstring>
using namespace std;
bool checkPalindrome( char word[] , int n)
{
    int st = 0, end = n-1;
    while(st < end)
    {
        if(word[st] != word[end])
        {
            cout<<"Not a valid Palindrome"<<endl;
            return false;
        }
        else
        {
        st++; end--;
        }
        
    }
    cout<<"A valid Palindrome : "<<word<<endl;
    return true;
}
int main()
{
    char word[100] = "racecar";
    int n = strlen(word);
    checkPalindrome(word, n);
}