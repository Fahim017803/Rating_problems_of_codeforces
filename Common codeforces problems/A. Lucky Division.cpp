#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){
    optimize()

      int N, rem[10000], i=0, flag=0, cnt=0, k=0;
      cin>>N;
      if(N%4==0 || N%7==0|| N%44==0 || N%47==0 || N%77==0 || N%477==0){
          flag=1;
      }
     /* while(N!=0){
            rem[i]=N%10;
            N=N/10;
            i++;
        if(rem[i]==4 || rem[i]==7){
           cnt++;
        }
      }*/
      if(flag==1) cout<<"YES"<<endl;
      else cout<<"NO"<<endl;
}
