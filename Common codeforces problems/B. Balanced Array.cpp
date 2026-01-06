#include<bits/stdc++.h>
using namespace std;
int main(){


       int T,A[10000],N;
       cin>>T;
       while(T--){
        cin>>N;
         vector<int>v;
         vector<int>v1;
        int sum=0,sum1=0,sz=0,cnt=0,cnt1=0;
        for(int i=1; i<=N; i++){
            if(i%2==0){
             v.push_back(i);
             sum=sum+i;
             cnt++;
            }
            else{
                v1.push_back(i);
                  sum1=sum1+i;
                  cnt1++;
            }
        }

          sz=sum-sum1;
        if((sum-sum1)%2==0){
            cout<<"YES"<<endl;
            for(int i=0; i<cnt; i++){
                cout<<v[i]<<' ';
            }
             for(int i=0; i<cnt1-1; i++){
                cout<<v1[i]<<' ';
            }
            cout<<v1[cnt1-1]+sz<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
       }
}
