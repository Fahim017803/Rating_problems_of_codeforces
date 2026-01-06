#include<bits/stdc++.h>
using namespace std;
int main(){

    int T;
    cin>>T;
    while(T--){
        string s;
        cin>>s;
        map<char, int>cnt;
        for(int i=0; i<s.size(); i++) cnt[s[i]]++;

        int green=0, red=0;
        for(auto u : cnt){
            if(u.second>1){
                green++;
                red++;
            }
            else{
                   if(red>green) green++;
                     else red++;
            }
        }
        if(red>green) cout<<red-1<<endl;
        else if(green>red) cout<<green-1<<endl;
        else cout<<red<<endl;
    }
}
