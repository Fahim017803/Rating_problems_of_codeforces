#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){

    int k,l,m,n,d,cnt=0;
    cin>>k>>l>>m>>n>>d;
           for(int i=1; i<=d; i++){
            if(i%l==0 || i%k==0 || i%m==0 || i%n==0) cnt++;
           }
           cout<<cnt<<endl;
}
