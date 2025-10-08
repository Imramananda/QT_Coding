#include<iostream>
using namespace std;
int main()
{
    int n=10;
    string a="aaru  ";
    string b="   ";
    for(int i=0;i<10;i++)
    {
        for(int j=0;j<(n)-i;j++)
        {
            cout<<b;
        }
        for(int k=0;k<=i;k++)
        cout<<a;
        cout<<endl;
    }
    return 0;
}