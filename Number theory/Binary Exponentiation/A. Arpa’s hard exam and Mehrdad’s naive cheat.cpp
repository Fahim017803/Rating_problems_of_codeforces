#include<bits/stdc++.h>
using namespace std;
int main(){

      long long int N;
      cin>>N;
      long long int num=1378,result=1,mod=1e9;
      while(N!=0){
        if(N%2==0){
            num=(num*num)%mod;
            N=N/2;
        }
        else{
            result=(result*num)%mod;
            N--;
        }
      }
      cout<<result%10<<endl;
}
