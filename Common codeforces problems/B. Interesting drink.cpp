#include<bits/stdc++.h>
using namespace std;
int main(){

     int N,A[1000];
     cin>>N;
     for(int i=0; i<N; i++) cin>>A[i];
      sort(A,A+N);

     int X,K;
     cin>>X;
     for(int i=1; i<=X; i++){
        cin>>K;
        cout<<lower_bound(A,A+N,K)-A<<endl;
     }
     return 0;
}
