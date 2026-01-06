#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main()
{

    string s;
    cin>>s;
    int cnt=0;

    for(int i=1; i<s.size(); i++)
    {
        if(s[i]>='A' && s[i]<='Z') cnt=1;
        else
        {
            cnt=0;
            break;
        }
    }
    // }

    if(cnt==1)
    {
        if(s[0]>='a' && s[0]<='z')
        {
            s[0]=toupper(s[0]);
            for(int i=1; i<s.size(); i++)
                s[i]=tolower(s[i]);
            for(int i=0; i<s.size(); i++)
                cout<<s[i];
        }
        else
        {
            for(int i=0; i<s.size(); i++)
                s[i]=tolower(s[i]);
            for(int i=0; i<s.size(); i++)
                cout<<s[i];
        }
    }
    else
    {
        for(int i=0; i<s.size(); i++)
        cout<<s[i];
    }
}
