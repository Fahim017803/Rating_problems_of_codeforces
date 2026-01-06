#include<bits/stdc++.h>
using namespace std;
int main(){

       int T;
       cin>>T;
       while(T--){
            int N,ar[1000];
            cin>>N;
            for(int i=0; i<N; i++){
                cin>>ar[i];
            }
            int mx=0,mn=0,a=1;
            for(int i=0; i<N; i++){
                mx+=ar[i]*a;
                a=a*2;
            }
            a=1;
            for(int i=N-1; i>=0; i--){
                mn+=ar[i]*a;
                a=a*2;
            }
            cout<<mx-mn<<endl;
       }
}
