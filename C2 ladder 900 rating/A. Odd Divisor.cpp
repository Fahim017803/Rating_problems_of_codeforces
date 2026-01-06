#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){
    optimize()

       int T;
       cin>>T;
       while(T--){
        long long int N;
        cin>>N;
              if((N&(N-1))==0) cout<<"NO"<<endl; //Power of 2.
              else cout<<"YES"<<endl;
       }
}
