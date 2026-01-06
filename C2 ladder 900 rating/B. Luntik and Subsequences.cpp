#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){

       int T;
       cin>>T;
       while(T--){
        double N,X,sum=0,sum1=0;
        scanf("%lf%lf",&N,&X);
        for(int i=0; i<N; i++){
            double A;
            cin>>A;
            sum+=A;
            sum1+=ceil(A/X);
        }
       printf("%.0f %.0f\n",ceil(sum/X),sum1);
       }
}
