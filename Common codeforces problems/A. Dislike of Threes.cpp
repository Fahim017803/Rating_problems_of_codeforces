#include<bits/stdc++.h>
using namespace std;
int main(){

    int A[1000];
    vector<int>v;
    for(int i=0; i<10000; i++){
        if(i%3==0 || i%10==3) continue;
        else v.push_back(i);
    }
    int N,k;
    cin>>N;
    for(int i=0; i<N; i++){
        cin>>k;
        cout<<v[k-1]<<endl;
    }
}
