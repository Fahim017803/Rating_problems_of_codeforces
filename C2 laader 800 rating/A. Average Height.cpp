
#include<bits/stdc++.h>
using namespace std;
int main(){

       int T;
       cin>>T;
       while(T--){
        int N,A[10000];
        cin>>N;
        vector<int>v;
        vector<int>v1;
        for(int i=0; i<N; i++){
            cin>>A[i];
            if(A[i]%2!=0) cout<<A[i]<<' ';
            else v1.push_back(A[i]);
        }
          for(int i=0; i<v1.size(); i++) cout<<v1[i]<<' ';
          cout<<endl;
       }
}
