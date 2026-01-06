#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main()
{
    optimize()

    long int N, A[1000],even=0,odd=0,i,cnt=0,cnt1=0,f=0,f1=0;
    cin>>N;
    for(i=0; i<N; i++)
    {
        cin>>A[i];
        if(A[i]%2==0) even++;
        else odd++;
    }
    if(even>odd)
    {
        for(i=0; i<N; i++)
        {
            cnt++;
            f=0;
            if(A[i]%2==1) break;
        }
         cout<<cnt<<endl;
    }
    else
    {
        for(i=0; i<N; i++)
        {
            cnt1++;
            f1=0;
            if(A[i]%2==0) break;
        }
         cout<<cnt1<<endl;
    }

    /*if(f==0) cout<<cnt<<endl;
    else cout<<cnt1<<endl;*/

}
