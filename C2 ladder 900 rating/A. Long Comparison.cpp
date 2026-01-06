#include<bits/stdc++.h>
using namespace std;
#define optimieze() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){
    optimieze()
        int T;
        cin>>T;
        while(T--){
        int A,B,X=0,Y=0;
           string s1,s2;
            cin>>s1>>A>>s2>>B;
           while(s1[s1.size()-1]=='0'){
                A++;
            s1.pop_back();
           }
           while(s2[s2.size()-1]=='0'){
                B++;
            s2.pop_back();
           }
           if(s1==s2){
            if(A==B) cout<<"="<<endl;
            else if(A>B) cout<<">"<<endl;
            else cout<<"<"<<endl;
           }
           else{
            X=s1.size()+A;
            Y=s2.size()+B;
            if(X>Y) cout<<">"<<endl;
            else if(Y>X) cout<<"<"<<endl;
            else{
                if(s1>s2) cout<<">"<<endl;
                else cout<<"<"<<endl;
            }
           }
        }
}
