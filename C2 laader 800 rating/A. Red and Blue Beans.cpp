#include<bits/stdc++.h>
using namespace std;
int main(){

      int T;
      cin>>T;
      while(T--){
            int A,B,C;
            cin>>A>>B>>C;
             vector<int>v;
            v.push_back(A);
            v.push_back(B);
            sort(v.begin(),v.end());
            if(v[0]==v[1]) cout<<"YES"<<endl;
            else{
                    int sum=0,sum1=0;
            if(v[1]%v[0]==0){
                     sum=v[1]/v[0];
                     sum1=abs(1-sum);
                 if(sum1<=C) cout<<"YES"<<endl;
                            else cout<<"NO"<<endl;
            }
            else{
                 sum=v[1]/v[0];
                 sum1=abs((1+sum)-1);
                   if(sum1<=C) cout<<"YES"<<endl;
                            else cout<<"NO"<<endl;
            }
            }
      }
}
