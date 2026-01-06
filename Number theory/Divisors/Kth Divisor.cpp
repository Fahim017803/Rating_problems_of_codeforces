#include<bits/stdc++.h>
using namespace std;
int main(){

        long long int N,K;
        cin>>N>>K;
        set<long long int>s;
            for(int i=1; i<=sqrt(N); i++){
                if(N%i==0){
                    s.insert(i);
                    s.insert(N/i);
                }
            }
            vector<long long int>v;
            v.assign(s.begin(),s.end());
                if(K>v.size()) cout<<"-1"<<endl;
                else cout<<v[K-1]<<endl;
}
