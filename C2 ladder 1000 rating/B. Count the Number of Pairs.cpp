
#include<bits/stdc++.h>
using namespace std;
int main(){

        int T;
        cin>>T;
        while(T--){
            int N,k;
            cin>>N>>k;
            string s;
            cin>>s;
            map<long long int,long long int>mp;
            for(int i=0; i<s.size(); i++){
                mp[s[i]]++;
            }
            int ans=0;
            for(char ch='A'; ch<='Z'; ch++){
                char c= ch;
                int a= mp[c]; //capital letter. How many
                int b= mp[c+32];  //small letter. How many
                ans= ans+min(a,b);
                int d= abs(a-b);
                ans+= min(d/2,k);
                k=k-min(d/2,k);
            }
            cout<<ans<<endl;
        }
}
