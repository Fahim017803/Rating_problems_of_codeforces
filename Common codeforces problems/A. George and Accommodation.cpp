#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){

    int N,cnt=0, A, B;
    cin>>N;
    for(int i=1; i<=N; i++){
        cin>>A>>B;
        if(A+2<=B) cnt++;
    }
    cout<<cnt<<endl;

}
