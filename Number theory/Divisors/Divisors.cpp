
#include<bits/stdc++.h>
using namespace std;
int main(){

     int T;
     cin>>T;
     while(T--){
        int N,i;
        cin>>N;
        set<int>s;
        for(i=1; i<=sqrt(N); i++){
            if(N%i==0){
                    s.insert(i);
                    s.insert(N/i);
        }
     }
     cout<<s.size()<<endl;
     for(auto u : s) cout<<u<<' ';
     cout<<endl;
     }
}
