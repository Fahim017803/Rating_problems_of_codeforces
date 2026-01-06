#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){
    optimize()

     long long int n,m,A[100000],cnt=0;
     cin>>n>>m;
     for(int i=0; i<m; i++){
        cin>>A[i];
     }
     cnt=A[0]-1;
     for(int i=0; i<m-1; i++){
        if(A[i]>A[i+1]) cnt+=n-(A[i]-A[i+1]);
        else if(A[i+1]>A[i]) cnt+=A[i+1]-A[i];
     }
     cout<<cnt<<endl;

}
