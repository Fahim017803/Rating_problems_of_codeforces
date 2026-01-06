#include<bits/stdc++.h>
using namespace std;
int main(){

  string s;
   cin>>s;
  int count=0, f=0;
  for(int i=0; i<s.size(); i++){
    if(s[i]>='a' && s[i]<='z'){
        count++;
    }
    else f++;
  }
  if(count>=f){
    for(int i=0; i<s.size(); i++){
           s[i]=tolower(s[i]);
    }
         cout<<s<<endl;
  }
  else{
         for(int i=0; i<s.size(); i++){
           s[i]=toupper(s[i]);
         }
         cout<<s<<endl;
  }

}
