
#include<bits/stdc++.h>
using namespace std;
int main(){

      int T;
      cin>>T;
      while(T--){
        string s;
        cin>>s;
        int sz=0,f=0;
         sz=s.size();
         if(sz%2!=0) cout<<"NO"<<endl;
      else{
          sz=s.size()/2;
        for(int i=0; i<s.size()/2; i++){
                if(s[i]==s[sz]) sz++;
                else {
                        f=1;
                        break;
                }
        }
        if(f==1) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
      }
      }
}
