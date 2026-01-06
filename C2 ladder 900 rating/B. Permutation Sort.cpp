#include<bits/stdc++.h>
using namespace std;
int main(){

        int T;
        cin>>T;
        while(T--){
            int A[10000],N,mx=0,cnt=0;
            cin>>N;
            vector<int>v;
           for(int i=0; i<N; i++){
            cin>>A[i];
            if(A[i]>mx) mx=A[i];
            v.push_back(A[i]);
           }
          if(!is_sorted(A,A+N)){
                if(A[0]==mx && A[N-1]==1) cout<<"3"<<endl;
            else if(A[0]!=1 && A[N-1]!=mx) cout<<"2"<<endl;
            else cout<<"1"<<endl;
           }
           else cout<<"0"<<endl;
        }
}
