#include<bits/stdc++.h>
using namespace std;
int main(){

          int T;
          cin>>T;
          while(T--){
            int N,A,cnt=0,cnt1=0,cnt2=0;
            cin>>N;
            for(int i=1; i<=N; i++){
                    cin>>A;
                    if(A!=2) cnt++;
            }
            cout<<cnt<<endl;
          }
}
