#include<bits/stdc++.h>
using namespace std;
int main(){

    string s;
    cin>>s;
    int cnt=0, f=0;
    for(int i=0; i<s.size(); i++){
        if(s[i]=='1'){
            cnt++;
            f=0;
            if(cnt==7) break;
        }
        else if(s[i]=='0'){
                cnt=0;
                f++;
            if(f==7) break;
        }
    }
    if(cnt==7 || f==7){
            cout<<"YES"<<endl;
    }
    else cout<<"NO"<<endl;
}
