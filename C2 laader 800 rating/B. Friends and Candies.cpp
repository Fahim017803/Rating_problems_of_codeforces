#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main()
{
    optimize()
    int A[200009],N,T,sum=0,sum1=0,cnt=0,i;
    cin>>T;
    while(T--)
    {
        cin>>N;
        sum=0,cnt=0;
        for(i=0; i<N; i++){
            cin>>A[i];
            sum+=A[i];
        }
        if(sum%N!=0) cout<<"-1"<<endl;
        else
        {
            for(i=0; i<N; i++) if(A[i]>sum/N) cnt++;
            cout<<cnt<<endl;
        }
    }
}
