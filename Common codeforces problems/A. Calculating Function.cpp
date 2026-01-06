#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){
    optimize()

    long int N,sum=0,sum1=0,cnt=0,f, flag,i;
    cin>>N;
     if(N%2==0){
        sum=N/2;
        cnt=(sum+1)*sum;
     }
     else {
            sum = (N-1)/2;
        cnt=(sum+1)*sum;
     }
    for(i=1; i<=N; i=i+2){
        sum1=sum1-i;
    }
    cout<<cnt+sum1<<endl;
}
