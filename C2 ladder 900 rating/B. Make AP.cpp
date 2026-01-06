#include<bits/stdc++.h>
using namespace std;
int main(){

        int T;
        cin>>T;
        while(T--){
            int A,B,C;
            cin>>A>>B>>C;
            if(((2*B-C)%A==0) && (2*B-C)>0) cout<<"YES"<<endl;
            else if(((2*B-A)%C==0) && (2*B-A)>0) cout<<"YES"<<endl;
            else if(((A+C)%(2*B)==0) && (A+C)>0) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
}
