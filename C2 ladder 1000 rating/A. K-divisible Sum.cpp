
#include<bits/stdc++.h>
using namespace std;
int main()
{

    int T;
    cin>>T;
    while(T--)
    {
        long long int N,K;
        cin>>N>>K;
        if(N>K)
        {
            if(N%K==0) cout<<"1"<<endl;
            else cout<<"2"<<endl;
        }
        else if(K>N)
        {
            if(K%N==0) cout<<K/N<<endl;
            else cout<<K/N+1<<endl;
        }
        else cout<<"1"<<endl;
    }
}
