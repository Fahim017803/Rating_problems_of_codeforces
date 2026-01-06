
#include<bits/stdc++.h>
using namespace std;
int main(){

      int T;
      cin>>T;
      while(T--){
            long long int A[10000],mx=0,sum=0;
            A[0]=0;
            mx=A[0];
     vector<long long int>v;
      for(int i=1; i<=3; i++){
        cin>>A[i];
        if(mx<A[i]){
                cnt=i;
                mx=A[i];
        }
      sort(A,A+4);
      sum=A[3]-A[1];
      A[1]=A[1]+sum;
      sum=A[3]-A[2];
      A[2]=A[2]+sum;
}
