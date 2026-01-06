

#include<bits/stdc++.h>
using namespace std;
int main(){

       int T;
       cin>>T;
       while(T--){
        string s;
        cin>>s;
        int mod,sum=0;
        cin>>mod;
        for(int i=0; i<s.size(); i++){
            sum=(sum*10+(s[i]-'0'))%mod;
            //sum=sum%mod;
        }
        if(sum%mod==0) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
       }
}
