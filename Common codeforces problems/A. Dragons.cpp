#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){

     optimize()
    int k,s,f=0,f1=0;
    cin>>s>>k;
     vector<pair<int,int>>p(k);
    for(int i=0; i<k; i++){
        cin>>p[i].first>>p[i].second;
    }
    sort(p.begin(), p.end());
        for(int i=0; i<k; i++){
            if(s>p[i].first) s=s+p[i].second;
            else{
                cout<<"NO"<<endl;
                return 0;
            }
        }
  /*  else if(s>p[k-1].first){
       reverse(p.begin(), p.end());
       for(int i=0; i<k; i++){
        if(s>p[i].first) s=s+p[i].second;
            else{
                f1=1;
                //break;
            }
       }
    }*/
    cout<<"YES"<<endl;
}
