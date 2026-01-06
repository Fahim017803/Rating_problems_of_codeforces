
#include<bits/stdc++.h>
using namespace std;
int main(){

       int T;
       cin>>T;
       while(T--){
        string s,s1;
        cin>>s>>s1;
        vector<int>v;
        for(int i=0; i<s1.size(); i++){
            for(int j=0; j<s.size(); j++) if(s1[i]==s[j]) v.push_back(j+1);
        }
        int sum=0;
        for(int i=0; i<v.size()-1; i++){
            sum=sum+abs(v[i]-v[i+1]);
        }
        cout<<sum<<endl;
       }
}
