#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main()
{
    optimize()

    char s[10000],s1[27]="abcdefghijklmnopqrstuvwxyz";

    int cnt=0,cnt1=0,sum=0,N;
    cin>>N;
    for(int i=0; i<N; i++)
    {
        cin>>s[i];
        s[i]=tolower(s[i]);
    }
    for(int i=0; i<strlen(s); i++)
    {
        for(int j=0; j<26; j++)
        {
            if(s[i]==s1[j])
            {
                s1[j]='0';
            }
        }
    }
    for(int j=0; j<26; j++)
    {
        if(s1[j]=='0') cnt++;
    }

    if(cnt==26) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;

}
