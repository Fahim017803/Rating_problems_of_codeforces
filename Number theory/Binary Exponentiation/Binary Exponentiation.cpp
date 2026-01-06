#include<bits/stdc++.h>
using namespace std;
int main(){

    int T;
    cin>>T;
    while(T--){
        long long int N;
        cin>>N;
        int64_t result=1,base=10,mod=1e9;
        while(N!=0){
            if(N%2==0){
                base=(base*base)%mod;
                N=N/2;
            }
            else{
                result=(result*base)%mod;
                N--;
            }
        }
        cout<<result<<endl;
    }
}
