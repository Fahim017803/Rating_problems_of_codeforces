#include<bits/stdc++.h>
using namespace std;
int main(){

       int T;
       cin>>T;
       while(T--){
        string s;
        cin>>s;
        int cnt=0,cnt1=0;
        for(int i=0; i<s.size()-1; i++){
                if(s[i]=='a' && s[i+1]=='b') cnt++;
                 if(s[i]=='b' && s[i+1]=='a') cnt1++;
        }
        if(cnt==cnt1) cout<<s<<endl;
        else if(cnt>cnt1){
            s[0]='b';
            cout<<s<<endl;
        }
        else{
            s[0]='a';
            cout<<s<<endl;
        }
       }
}
