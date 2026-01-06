#include<bits/stdc++.h>
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
int main(){
    optimize()

   int T;
   int N,num=0,cnt, cnt1;
   scanf("%d",&T);
   int v[100];
   while(T--){

 scanf("%d",&N);

    num=0;

    for(int i=0;i<N; i++){
       scanf("%d",&v[i]);
        if(v[i]==1){
            num=1;
        }
        if(v[i]%2==1){
            cnt++;
        }
    }
    if(cnt%2==0) {
            cout<<"0"<<endl;
    }
    else{

    if(num==1) {
            cout<<"1"<<endl;
    }
    else{
           int mn=100;
           cnt=0;
           int cnt1=0;

           for(int i=0; i<N; i++){
                cnt=0;

        if(v[i]%2==1){

            while(v[i]%2!=0){
                    cnt++;
                v[i]=v[i]/2;
            }

            if(cnt<mn) {
                    mn=cnt;
            }
        }

            else{

                while(v[i]%2!=0){
                    cnt1++;
                    v[i]=v[i]/2;
                }
            if(cnt1<mn){
                 mn=cnt1;
            }
            }
           }
  printf("%d\n",mn);
    }
   }
   }
   return 0;
}
