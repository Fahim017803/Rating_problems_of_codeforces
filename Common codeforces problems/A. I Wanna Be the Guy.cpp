#include<bits/stdc++.h>
using namespace std;
int main()
{
    int N,cnt=0, flag=0, a[100],b[100];
    cin>>N;
    for(int i=0; i<N; i++){
         cin>>a[i];
         if(i!=N-2){
                cin>>b[i];
         }
    }
     for(int i=0; i<N; i++){
    cout<<a[i]<<' ';
     }
    /* for(int i=0; i<N; i++){
        if(A[i]==N) cnt=1;
        if(B[i]==N) flag=1;
    }
    if(cnt==flag) cout<<"I become the guy."<<endl;
    else cout<<"Oh, my keyboard!"<<endl; */
}
