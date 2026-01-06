
#include<bits/stdc++.h>
using namespace std;
int main(){

        int T;
        cin>>T;
        while(T--){
            int N,A[10000];
            cin>>N;
            int cnt=0;
            for(int i=0; i<N; i++){
                cin>>A[i];
            }
             for(int i=0; i<N-1; i++){
          //  if(A[i]%2==0 && A[i+1]%2==0 || A[i]%2!=0 && A[i+1]%2!=0) cnt++;
          if(A[i]%2!=0 && A[i+1]%2!=0){
            A[i]=A[i]*A[i+1];
          }
             }
            cout<<cnt<<endl;
        }
}
