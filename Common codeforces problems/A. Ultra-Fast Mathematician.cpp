#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){
    optimize()

      string s,s1,flag;
      vector<int>v;
      cin>>s;
      cin>>s1;
      for(int i=0; i<s.size(); i++){
        if(s[i]!=s1[i]) v.push_back(1);
        else  v.push_back(0);
      }
      for(int i=0; i<v.size(); i++){
        cout<<v[i];
      }

}
