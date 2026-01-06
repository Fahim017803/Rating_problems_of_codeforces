#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){
     optimize()

     int N,A[10000];
     cin>>N;
     for(int i=0; i<N; i++){
        cin>>A[i];
     }
     int cnt=0;
     for(int i=0; i<N; i++){
        if(A[i]==A[i+1]) continue;
         else cnt++;
        }
        cout<<cnt<<endl;
}
