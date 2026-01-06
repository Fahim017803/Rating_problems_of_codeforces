#include<bits/stdc++.h>
using namespace std;
int main(){

  int N, cnt=0, f=0;
    cin>>N;
  for(int i=0; i<N; i++){
   char s;
    cin>>s;
    if(s=='A'){
        cnt++;
    }
    else f++;
  }
  if(cnt==f) cout<<"Friendship"<<endl;
  else if(cnt>f) cout<<"Anton"<<endl;
  else cout<<"Danik"<<endl;

}
