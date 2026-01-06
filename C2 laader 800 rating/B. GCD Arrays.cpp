#include<bits/stdc++.h>
using namespace std;
int main(){

       int T;
       cin>>T;
       while(T--){
        int L,R,K,sum=0;
        cin>>L>>R>>K;
        if(L==R && R>1) cout<<"YES"<<endl;
        else{
          sum=(R-L)+1;
          if(sum%2==0){
                sum=sum/2;
          if(sum>K) cout<<"NO"<<endl;
          else cout<<"YES"<<endl;
            }
            else{
                sum=(sum/2)+1;
                if(R%2==0) sum=sum-1;
                 if(sum>K) cout<<"NO"<<endl;
          else cout<<"YES"<<endl;
            }
        }
       }
}
