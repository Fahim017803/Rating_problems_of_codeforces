#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main()
{

    string s;
    int i,flag=1;
    getline(cin, s);
    for(i=0; i<s.size(); i++)
    {
        if(s[i]=='W' && s[i+1]=='U' && s[i+2]=='B'){
            i=i+2;
          //  if(flag!=1)
            cout<<' ';

        }
        else
        {
           // flag=0;
            cout<<s[i];
        }
    }
}


