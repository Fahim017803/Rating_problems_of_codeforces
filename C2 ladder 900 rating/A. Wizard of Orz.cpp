#include<bits/stdc++.h>
using namespace std;
int main(){

        int T;
        cin>>T;
        while(T--){
            int N,j=0;
            cin>>N;
            if(N==1) cout<<"9"<<endl;
            else if(N==2) cout<<"98"<<endl;
            else if(N==3) cout<<"989"<<endl;
            else{
               cout<<"989";
               j=0;
               for(int i=0; i<N-3; i++){
                cout<<j;
                j++;
                if(j==10) j=0;
               }
            }
            cout<<endl;
        }
}
