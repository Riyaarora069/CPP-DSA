#include<iostream>
#include<cstring>
using namespace std;
void toUpperCase(char word[], int n)
{
    for(int i=0; i<n; i++)
    {
        if(word[i]>='a' && word[i]<='z')
        {
            int pos = word[i] - 'a';
            word[i] = pos + 'A';
        }
    }
    cout<<"Word in upper case: "<<word<<endl;
}
int main()
{
    char word[100] = "Hello, i am riya";
    int n = strlen(word);
    toUpperCase(word,n);
}