#include<bits/stdc++.h>
using namespace std;
int main(){

      int T;
      cin>>T;
      while(T--){
        int N,cnt=0;
        cin>>N;
        string s,tem;
        cin>>s;
        tem=s;
        sort(s.begin(),s.end());
        for(int i=0; i<s.size(); i++){
            if(s[i]!=tem[i]) cnt++;
        }
        cout<<cnt<<endl;
      }
}
