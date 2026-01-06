#include<bits/stdc++.h>
using namespace std;
int main(){

   string s,s1,tem;
   cin>>s;
   cin>>s1;
   int cnt=0, i=0;
   for(int j=s.size(); j>0; j--){
    tem[i]=s[j];
    i++;
   }
   for(i=0; i<s1.size(); i++){
    if(s1[i]!=tem[i]) {
            cnt=1;
            break;
    }
   }
   if(cnt==1) cout<<"NO"<<endl;
   else cout<<"YES"<<endl;
}
