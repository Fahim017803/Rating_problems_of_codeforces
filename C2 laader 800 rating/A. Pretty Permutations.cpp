#include<bits/stdc++.h>
using namespace std;
int main(){

     int T,N,A[1000];
     cin>>T;

     while(T--){
        cin>>N;
         for(int i=1; i<=1000; i++) A[i]=i;
        if(N%2==0){
        for(int i=1; i<=N; i=i+2) swap(A[i],A[i+1]);
        }
        else{
        for(int i=1; i<=N-1; i=i+2) swap(A[i],A[i+1]);
            int d=A[N-1];
             A[N-1]=N;
             A[N]=d;
     }
     for(int i=1; i<=N; i++) cout<<A[i]<<' ';
     cout<<endl;
     }
}
