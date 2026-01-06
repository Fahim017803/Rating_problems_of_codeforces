#include<bits/stdc++.h>
using namespace std;
int main(){

     /*  int N,cnt=0,sum=0,sz=0,A[10000];
       cin>>N;
       vector<int>v;
       for(int i=0; i<N; i++){
            cin>>A[i];
            v.push_back({A[i]});
       }
        sz=*max_element(v.begin(),v.end());
       for(int i=0; i<N; i++){
            sum=sz-v[i];
        cnt=cnt+sum;
        v[i]=v[i]+sum;
       }
       cout<<cnt<<endl;*/
int a[1000];
    int T;
    cin>>T;
    while(T--){
      int N, cnt=0, num=0, j;
      cin>>N;
      vector<int>v(N);
      for(int i=0; i<N; i++){
      cin>>v[i];
      }
    for(int i=0; i<N; i++){
        if(v[0]== v[i]){
         cnt++;
        }
    else {
            num=max(num,cnt);
            cnt=0;
    }
    }
    if(cnt==0) cout<<num<<endl;
    else cout<<cnt<<endl;
    }
}
