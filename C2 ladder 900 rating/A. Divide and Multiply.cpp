#include<bits/stdc++.h>
using namespace std;
int main(){

         int T;
         cin>>T;
         while(T--){
            long long int N,mx=0,tem=0,A[100],cnt=0,ans=0;
            cin>>N;
            for(int i=0; i<N; i++){
                cin>>A[i];
            }
            for(int i=0; i<N; i++){
                while(A[i]%2==0){
                    A[i]=A[i]/2;
                    cnt++;
                }
                ans+=A[i];
                mx=max(mx,A[i]);
            }
            tem=mx;
            for(int i=1; i<=cnt; i++){
                    mx=mx*2;
            }
                cout<<mx+ans-tem<<endl;
         }
}
