#include<bits/stdc++.h>
using namespace std;
int main(){

  int T;
  cin>>T;
  int sum1=0,sum2=0,sum3=0;

   for(int i=1; i<=T; i++){
      int  A,B,C;
      cin>>A>>B>>C;
       sum1+=A;
       sum2+=B;
       sum3+=C;
    }
 if(sum1==0 && sum2==0 && sum3==0){
        cout<<"YES"<<endl;
 }
    else cout<<"NO"<<endl;
}
