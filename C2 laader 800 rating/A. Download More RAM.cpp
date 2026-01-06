 #include <bits/stdc++.h>
 using namespace std;
 int main(){

    int T;
    cin>>T;
    while(T--){

       int A, k;
       cin>>A>>k;
       int a[A+3], a1[A+3];
       for(int i=0; i<A; i++){
           cin>>a[i];
    }
       for(int i=0; i<A; i++){
          cin>>a1[i];
          }
        vector<pair<int,int>>v;
        for(int i=0; i<A; i++){
            v.push_back({a[i], a1[i]});
        }
        sort(v.begin(),v.end());
        int ans=k;

        for(int i=0; i<A; i++){
                int p=v[i].first;
                int p1=v[i].second;
                if(ans>=p) ans+=p1;
                else break;
        }
        cout<<ans<<endl;
    }
 }
