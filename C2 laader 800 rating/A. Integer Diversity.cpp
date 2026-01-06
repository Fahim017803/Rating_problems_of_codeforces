#include <bits/stdc++.h>
 using namespace std;
 int main(){



    int T;
    cin>>T;
    while(T--){

        int N, count=0,A;
        cin>>N;
        for(int i=1; i<=N; i++){
            cin>>A;
            if(A==0){
                count++;
            }
        }
        if(count==N) cout<<"1"<<endl;
        else cout<<N<<endl;
    }
 }
