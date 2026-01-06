#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){

     int N,R,cnt=0;
     cin>>N>>R;
     if(N%10==0 || N%10==R) cout<<"1"<<endl;
     else{
        for(int i=1; i<=N; i++){
            if(N%10==R || N%10==0)break;
            else{
                cnt++;
                N=N*i;
            }
        }
        cout<<cnt<<endl;
     }
}
