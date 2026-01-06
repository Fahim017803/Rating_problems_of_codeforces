#include<bits/stdc++.h>
using namespace std;
int main(){

      int T;
      cin>>T;
      while(T--){
        int N,cnt=0,cnt1=0,A,sum=0,sum1=0;
        cin>>N;
        for(int i=0; i<N; i++){
                cin>>A;
                if(A==1){
                        cnt++;
                sum=sum+1;
                }
                else{
                        cnt1++;
                sum1=sum1+2;
                }
        }

          /*  if(sum>=sum1 || (cnt%2==0 && cnt1%2==0))  cout<<"YES"<<endl;
                   else cout<<"NO"<<endl;*/
        if(cnt==0){
            if(cnt1%2!=0) cout<<"NO"<<endl;
            else cout<<"YES"<<endl;
        }
        else if(cnt1==0){
                 if(cnt%2!=0) cout<<"NO"<<endl;
            else cout<<"YES"<<endl;
        }
        else{
            if(cnt%2!=0 && cnt1%2!=0) cout<<"NO"<<endl;
            else cout<<"YES"<<endl;
        }
      }
}
