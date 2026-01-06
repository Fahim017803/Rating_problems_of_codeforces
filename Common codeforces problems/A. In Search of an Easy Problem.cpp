#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){

    int N,cnt=0,A;
    cin>>N;
    for(int i=1; i<=N; i++){
        cin>>A;
        if(A==1) cnt=1;
    }
    if(cnt!=1)cout<<"EASY"<<endl;
    else cout<<"HARD"<<endl;
}
