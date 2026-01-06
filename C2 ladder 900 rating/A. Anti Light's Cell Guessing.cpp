#include<bits/stdc++.h>
using namespace std;
int main(){

         int T;
         cin>>T;
         while(T--){
            int N,M;
            cin>>N>>M;
            if(M==1 && N==1) cout<<"0"<<endl;
            else if(M==1 || N==1) cout<<"1"<<endl;
            else cout<<"2"<<endl;
         }
}
