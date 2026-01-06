#include<bits/stdc++.h>
using namespace std;
int main(){

       int T;
       cin>>T;
       while(T--){
        long long int N;
        cin>>N;
        set<long long int>s;
        i=1;
       while(i*i<=N){
            s.insert(i*i);
            i++;
        }
        i=1;
         while(i*i*i<=N){
            s.insert(i*i*i);
            i++;
        }
        cout<<s.size()<<endl;
       }
}
