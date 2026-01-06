#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){
    optimize()

    string s;
    cin>>s;
    int cnt=0,f=0;
    for(int i=0; i<s.size(); i++){
        if(s[i]=='H'  || s[i]=='Q' || s[i]=='9') cnt=1;
    }
    if(cnt==0)  cout<<"NO"<<endl;
    else cout<<"YES"<<endl;

}
