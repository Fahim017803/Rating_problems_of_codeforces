#include<bits/stdc++.h>
using namespace std;
int main(){

     int T,A,B;
     cin>>T;
     while(T--){
        cin>>A>>B;
        cout<<(abs(A-B)+9)/10<<endl;
     }
}
/* long long int T,A,B;
     cin>>T;
     while(T--){
            long long int f=0,cnt=0;
        cin>>A>>B;
        if(A==B) cout<<"0"<<endl;
        else if(A<B){
            for(int i=1;; i++){
                    if(A<B){
                            A=A+10;
                            cnt++;
                    }
                   else break;
            }
           cout<<cnt<<endl;
        }
        else if(A>B){
                for(int i=1;; i++){
                    if(A>B){
                            A=A-10;
                            cnt++;
                    }
                    else break;
            }
                cout<<cnt<<endl;
        }
     }*/
