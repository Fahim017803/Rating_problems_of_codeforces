#include<bits/stdc++.h>
using namespace std;
int main(){

       int T;
       cin>>T;
       while(T--){
        int N,ar[10000],num1=0,num2=0,sum=0;
        cin>>N;
        for(int i=0; i<N; i++){
            cin>>ar[i];
        }
        int l=0,r=N-1;
        int X;
        cin>>X;
        int dif=INT_MAX;
        while(l<r){
                sum=ar[l]+ar[r];
            if(dif>abs(sum-X)){
                dif=abs(sum-X);
                num1=ar[l];
                num2=ar[r];
            }
            if(ar[l]+ar[r]>X) r--;
            else l++;
        }
        cout<<num1<<' '<<num2<<endl;
       }
}
