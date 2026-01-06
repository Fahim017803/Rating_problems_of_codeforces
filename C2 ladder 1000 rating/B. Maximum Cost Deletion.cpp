#include<bits/stdc++.h>
using namespace std;
int main()
{
    int T;
    cin>>T;
    while(T--)
    {
        int N,B,C,sum=0;
        cin>>N>>B>>C;
        string s;
        cin>>s;
        sum=B*N;
        if(C<=0){
        int cnt1=0,z=0;
        for(int i=0; i<s.size(); i++)
        {
            if(s[i]=='1')
            {
                while(s[i]=='1')
                {
                    i++;
                    z++;
                }
                cnt1++;
            }
        }
            if(z!=N) cnt1++;
            int cnt2=0, z1=0;
        for(int i=0; i<s.size(); i++)
        {
            if(s[i]=='0')
            {
                while(s[i]=='0')
                {
                    i++;
                    z1++;
                }
                cnt2++;
            }
        }
        if(z1!=N) cnt2++;
        int mn=min(cnt1,cnt2);
        int ans=N*B+mn*C;
        cout<<ans<<endl;
        }
        else{
            cout<<B*N+C*N<<endl;
        }
    }
}
