#include<bits/stdc++.h>
using namespace std;
int main()
{

    int T;
    cin>>T;
    while(T--)
    {
        int N,i,f=0;
        cin>>N;
        string s;
        cin>>s;
        if(N==1) cout<<"-1"<<' '<<"-1"<<endl;
        else
        {
            for(i=0; i<s.size()-1; i++)
            {
                if((s[i]=='a' && s[i+1]=='b') ||(s[i]=='b' && s[i+1]=='a'))
                {
                    f=1;
                    break;
                }
            }
            if(f==1)
                cout<<i+1<<' '<<i+2<<endl;
            else cout<<"-1"<<' '<<"-1"<<endl;
        }
    }
}
