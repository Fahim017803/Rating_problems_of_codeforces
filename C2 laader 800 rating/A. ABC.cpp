
#include<bits/stdc++.h>
using namespace std;
int main(){

       int T;
       cin>>T;
       while(T--){
          int N,cnt=0;
          cin>>N;
          string s;
          cin>>s;
          if(N==1) cout<<"YES"<<endl;
          else if(N==2 && s[0]!=s[1]) cout<<"YES"<<endl;
      // else if(s[0]==s[1]) cout<<"NO"<<endl;
       else cout<<"NO"<<endl;
       }
}
