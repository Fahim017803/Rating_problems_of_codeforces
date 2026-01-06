#include<bits/stdc++.h>
using namespace std;
int main(){

       int T;
       cin>>T;
       while(T--){
        long long int N,row,column,d,sz,X;
        cin>>N;
        sz=ceil(sqrt(N));
        d=(sz*sz)-N;
        if(d<sz){
        row=sz;
        column=d+1;
        }
        else if(d>=sz){
            column=sz;
            X=d-sz;
            row=sz-X-1;
        }
        cout<<row<<' '<<column<<endl;
       }
}
