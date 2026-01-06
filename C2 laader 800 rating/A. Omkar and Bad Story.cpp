#include<bits/stdc++.h>
using namespace std;
int main(){

         int T;
         cin>>T;
         while(T--){
            int N,mx=0,f=0,A;
            cin>>N;
            for(int i=0; i<N; i++){
                cin>>A;
                if(A<0) f=1;
                mx=max(A,mx);
            }
            if(f==1) cout<<"NO"<<endl;
            else{
                cout<<"YES"<<endl;
                cout<<mx<<endl;
                    for(int i=1; i<=mx; i++) cout<<i<<' ';
                          cout<<endl;
            }
         }
}
