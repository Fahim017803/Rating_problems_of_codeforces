#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){
     optimize()

     int n, h, cnt=0,sum=0;
      int A[10000];
     cin>>n>>h;
     for(int i=0; i<n; i++){
     cin>>A[i];

        if(A[i]<=h) cnt=cnt+1;
        else sum+=2;
     }
     int sum1=sum+cnt;
     cout<<sum1<<endl;
}
