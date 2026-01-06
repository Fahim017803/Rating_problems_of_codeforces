#include<bits/stdc++.h>
using namespace std;
int main(){

      int N;
     scanf("%d",&N);
     int sum=0;
     while(N!=0){
        if(N%2==1){
                N--;
         sum++;
        }
        else N=N/2;
     }
     cout<<sum<<endl;
}
