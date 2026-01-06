#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){
    optimize()

     int N,A,total=0;
     cin>>N;
     vector<int>v;
     for(int i=1; i<=N; i++){
        cin>>A;
        total+=A;
        v.push_back(A);
     }
     sort(v.begin(),v.end());
     int cnt=0, sum=0;
     while(total>=sum){
            total-=v[N-1];
            sum+=v[N-1];
            cnt++;
            N--;
     }
     cout<<cnt<<endl;
}
