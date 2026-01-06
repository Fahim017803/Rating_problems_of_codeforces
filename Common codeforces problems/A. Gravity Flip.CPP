#include<bits/stdc++.h>
using namespace std;
int main(){


     int N,A;
     cin>>N;
     vector<int>v;
     for(int i=0; i<N; i++){
        cin>>A;
            v.push_back(A);
     }
     sort(v.begin(),v.end());
     for(int i=0; i<N; i++){
        cout<<v[i]<<' ';
     }


}
