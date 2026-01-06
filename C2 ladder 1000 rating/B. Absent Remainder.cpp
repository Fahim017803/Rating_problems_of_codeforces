#include<bits/stdc++.h>
using namespace std;
int main(){

       long long int T;
       cin>>T;
       while(T--){
        long long int  N,ar[1000000];
        cin>>N;
        for(int i=0; i<N; i++){
            cin>>ar[i];
        }
        sort(ar,ar+N);
        for(int i=1; i<=N/2; i++){
                cout<<ar[i]<<' '<<ar[0]<<endl;
       }
       }
}
