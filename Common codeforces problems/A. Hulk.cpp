#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){

    int N;
    cin>>N;
    for(int i=0; i<N; i++){
            cout<<"I";
        if(i%2==0) cout<<"hate ";
    else cout<<"love ";
    if(i+1<N) cout<<"that ";
    else cout<<"it"<<endl;
    }

}
