#include<bits/stdc++.h>
using namespace std;
int main(){

       string s;
       cin>>s;
       int cnt=0,f=0,k=0,m=0;
       for(int i=0; i<s.size();i++){
        if(s[i]=='h'){
            cnt=1;
            if(f!=0 || k!=0){
                   cnt=0,f=0,k=0,m=0;
        }
        }
        else if(s[i]=='e'){
            if(cnt!=0 || k!=0) f=1;

        }
        else if(s[i]=='l'){
            if(f!=0 || cnt!=0) k++;

        }
        else if(s[i]=='o'){
            if(cnt!=0 && k>=2 && f!=0){
                m++;
               break;
            }
        }
         else
         {
             cnt=0,f=0,k=0,m=0;
         }
       }
       if(cnt!=0 && f!=0 && k!=0 && m!=0) cout<<"YES"<<endl;
       else cout<<"NO"<<endl;
}
