#include<bits/stdc++.h>
using namespace std;
int main(){

       int T;
       cin>>T;
       while(T--){
        int N,cnt=0;
        cin>>N;
        string s,s1;
        cin>>s>>s1;
         for(int i=0; i<N; i++){
              if(s1[i]=='1' && s[i]=='0') cnt++;
              else{
                if(s1[i]=='1' && s[i-1]=='1'){
                        cnt++;
                }
              else{//if(s1[i]=='1' && s[i+1]=='1'){
                    cnt++;
                     s[i+1]='2';//if i use previous '1' i will not use it anymore.  AS i check previous '1'
              }
         }
         }
         cout<<cnt<<endl;
       }
}

