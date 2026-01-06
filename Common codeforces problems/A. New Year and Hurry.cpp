#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){

    int N, A,sum1=0,sum=0,cnt=0;
    cin>>N>>A;
    sum=240-A;
    for(int i=1; i<=N; i++){
            sum1=sum1+5*i;
        if(sum>=sum1){
            cnt++;
        }
        else break;
    }
    cout<<cnt<<endl;
}
