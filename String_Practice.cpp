#include<iostream>
#include<string>
using namespace std;
int countlower(string str)
{
    int count = 0;
    for(char ch : str)
    {
        int pos = ch - 'a';
        if(pos==0 || pos ==4 || pos == 8 || pos == 14 || pos ==20)
        {
            count ++;
        }
        
    }
    cout<<"Lowercase vowels count : "<<count<<endl;
    return count;
}
int main()
{
    string str = "appie";
    countlower(str);

}