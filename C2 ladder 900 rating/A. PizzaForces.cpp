#include<bits/stdc++.h>
using namespace std;
int main(){

         int T;
         cin>>T;
         while(T--){
            long long int N,minute=0,rem=0,sum=0,sum1=0,cnt=0;
            cin>>N;
            if(N<=6) cout<<"15"<<endl;
            else if(N>6 && N<=8) cout<<"20"<<endl;
            else if(N>8 && N==9) cout<<"25"<<endl;
            else{
               rem=N%10;
               sum=(N/10)*25;
            if(rem!=0){
               if(rem==1 || rem==2) sum+=5;
               else if(rem==3 || rem==4) sum+=10;
               else if(rem==5 || rem==6) sum+=15;
               else if(rem==7 || rem==8) sum+=20;
               else if(rem==9) sum+=25;
            }
             cout<<sum<<endl;
         }
         }
}
