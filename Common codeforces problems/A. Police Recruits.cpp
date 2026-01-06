#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main()
{
    optimize()

    long long int N,A[100000],sum=0,cnt=0;
    cin>>N;
    for(int i=0; i<N; i++)
    {
        cin>>A[i];

            sum=sum+A[i];
             if(sum<0){
                cnt++;
                sum=0;
             }
     }
    cout<<cnt<<endl;
}
