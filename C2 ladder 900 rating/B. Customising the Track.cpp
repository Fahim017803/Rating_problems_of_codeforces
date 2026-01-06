#include<bits/stdc++.h>
using namespace std;
int main(){

       int T;
       cin>>T;
       while(T--){
        long long int N,A,num=0,rem=0,sum=0;
        cin>>N;
        for(int i=0; i<N; i++){
            cin>>A[i];
            sum+=A[i];
        }
        rem=sum%N;
        num=(N-rem)*rem;
        cout<<num<<endl;

       }
}
