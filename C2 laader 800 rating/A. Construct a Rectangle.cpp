#include<bits/stdc++.h>
using namespace std;
int main(){

      int T;
      cin>>T;
      while(T--){
            int F=0,A[1000];
            for(int i=0; i<3; i++){
                cin>>A[i];
            }
            sort(A,A+3);
            if((A[0]==A[1] && A[2]%2==0) || (A[1]==A[2] && A[0]%2==0)) F=1;
            else if(A[0]!=A[1] && A[2]-A[0]==A[1]) F=1;
            if(F==1) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
      }
}
