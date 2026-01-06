#include<bits/stdc++.h>
using namespace std;
int main(){

         int T;
         cin>>T;
         while(T--){
          int N,num=0;
          cin>>N;
          if(N%2==0) cout<<"2"<<' '<<N-2-1<<' '<<"1"<<endl;
          else{
          num=(N-1)/2;
          if(num%2==0) cout<<num+1<<' '<<num-1<<' '<<"1"<<endl;
          else cout<<num+2<<' '<<num-2<<' '<<"1"<<endl;
         }
         }
}

