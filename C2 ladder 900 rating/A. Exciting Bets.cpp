#include<bits/stdc++.h>
using namespace std;
int main(){

       long long int T;
       cin>>T;
       while(T--){
        long long int A,B,sum=0,rem1=0,rem2=0;
        cin>>A>>B;
        if(A==B) cout<<"0"<<' '<<"0"<<endl;
        else{
            sum=abs(A-B);
            rem1=A%sum;
            rem2=B%sum;
            if(rem1==rem2) cout<<sum<<' '<<min(rem1,abs(sum-rem1))<<endl;
            else cout<<"0"<<' '<<"0"<<endl;
            }
       }
}
