#include<bits/stdc++.h>
using namespace std;
int main(){

       int T;
       cin>>T;
       while(T--){
        int A,B,C,row=0,column=0;
        cin>>A>>B>>C;
        row=A-1; // Take rows value.
        column=(B-1)*A; //Take column value.
        if((row+column)==C) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
       }
}
