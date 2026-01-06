#include<bits/stdc++.h>
using namespace std;
int main(){

        int T;
        cin>>T;
        while(T--){
            int N,f=0;
            cin>>N;
            string s;
            cin>>s;
            for(int i=0; i<s.size(); i++){
                if(s[i]=='U') s[i]='D';
                else if(s[i]=='D') s[i]='U';
            }
             for(int i=0; i<s.size(); i++){
                    cout<<s[i];
             }
              cout<<endl;
        }
            /*char s,s1;
            for(int i=0; i<N; i++){
                    cin>>s;
                if(s=='D') cout<<"U";
                else if(s=='U') cout<<"D";
                else cout<<s;
                }
                cout<<endl;
        }*/

}
