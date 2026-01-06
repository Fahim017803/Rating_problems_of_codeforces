#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
#include<map>
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
int main()
{
    optimize()
   int T;
   cin>>T;
   while(T--){

      int N,mn,A,cnt=0, num,F=0,sum=0;
      cin>>N;
      vector<int>v(N);
      if(N==1){
          cin>>A;
          v.push_back(A);

          while(v[0]%2==0){
            sum=sum/2;
            cnt++;
          }
          cout<<cnt<<endl;
      }
      else{

      /*for(int i=0; i<N; i++){
          cin>>A;
          v.push_back(A);
          sum+=v[i];
          }*/

          mn=*min_element(v.begin(),v.end());
          if(mn==1){
            cout<<"1"<<endl;
          }
          else{
                while(mn%2==0){
                 mn=mn/2;
                 F++;
          }
        /*   if(sum%2==0){
            cout<<"0"<<endl;
           }
           else
            cout<<"1"<<endl;
      */
      cout<<F<<endl;
          }
      }
   }
}

