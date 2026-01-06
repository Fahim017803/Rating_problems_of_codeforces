#include<bits/stdc++.h>
using namespace std;
int main(){


        int N,K,A[10000],cnt=0;
        cin>>N>>K;
        for(int i=0; i<N; i++){
            cin>>A[i];
             A[i]=A[i]+K;
        }
        for(int i=0; i<N; i++) if(A[i]<=5) cnt++;
        cout<<cnt/3<<endl;
}
