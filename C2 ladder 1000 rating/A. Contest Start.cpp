#include<bits/stdc++.h>
using namespace std;
int main()
{
    int T;
    cin>>T;
    while(T--)
    {
        long long int N,X,t,ans=0,z=0,k=0;
        cin>>N>>X>>t;
        if(X>t)
        {
            cout<<"0"<<endl;
        }
        else if(X==t)
        {
            cout<<N-1<<endl;
        }
        else
        {
            k=t/X;
            if(k>=N)
            {
                cout<<(N*(N-1))/2<<endl;
            }
            else
            {
                z=N-k;
                ans=ans+z*k;
                ans=ans+(k*(k-1))/2;
                cout<<ans<<endl;
            }
        }
    }
}
