#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){
    optimize()

   int N,cnt=0, A[10000],mx,mn;
   cin>>N;
   for(int i=0; i<N; i++){
    cin>>A[i];
   }
   mx=A[0];
   mn=A[0];
   for(int i=1; i<N; i++){
    if(A[i]>mx){
        mx=A[i];
            cnt++;
    }
    if(A[i]<mn){
        mn=A[i];
        cnt++;
    }
   }
   cout<<cnt<<endl;
}
