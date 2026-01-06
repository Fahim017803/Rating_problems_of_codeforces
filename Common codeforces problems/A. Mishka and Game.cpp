#include<bits/stdc++.h>
using namespace std;
int main(){

      int N;
      cin>>N;
       vector<pair<int, int>>v(10000);
       int cnt=0,cnt1=0,cnt2=0;
      for(int i=0; i<N; i++){
            cin>>v[i].first>>v[i].second;
            if(v[i].first>v[i].second) cnt++;
            else if(v[i].second>v[i].first) cnt1++;
            else cnt2++;
      }
      if(cnt>cnt1) cout<<"Mishka"<<endl;
      else if(cnt1>cnt) cout<<"Chris"<<endl;
      else if(cnt2==N || cnt==cnt1) cout<<"Friendship is magic!^^"<<endl;

}

