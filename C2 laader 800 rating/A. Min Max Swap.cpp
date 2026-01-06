#include<bits/stdc++.h>
using namespace std;
int main(){

      int T;
      cin>>T;
      while(T--){
        int N,A[10009],B[10009];
        cin>>N;
        vector<int>v;
        for(int i=0; i<N; i++){
            cin>>A[i];
            v.push_back({A[i]});
        }
         vector<int>v1;
          for(int i=0; i<N; i++){
            cin>>B[i];
            v1.push_back({B[i]});
            if(v[i]<v1[i]) swap(v[i],v1[i]);
        }
        int sum=0, sz=0, sz1=0;
        sz=*max_element(v.begin(),v.end());
        sz1=*max_element(v1.begin(),v1.end());
        cout<<sz*sz1<<endl;
      }
}
