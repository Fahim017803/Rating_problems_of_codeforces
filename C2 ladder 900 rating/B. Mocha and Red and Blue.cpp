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
            for(int i=0; i<N; i++){
                if(s[i]!='?'){
                    cnt=i;
                    break;
                }
            }
            for(int i=cnt-1; i>=0; i--){
                if(s[i+1]=='R') s[i]='B';
                else s[i]='R';
            }
            for(int i=0; i<N; i++){
                 if(s[i]=='?'){
                    if(s[i-1]=='R') s[i]='B';
                    else s[i]='R';
                }
            }
            cout<<s<<endl;
         }
}
