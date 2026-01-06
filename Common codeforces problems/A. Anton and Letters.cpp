
#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main()
{
optimize()

   string s;
    getline(cin, s);
    /*sort(s.begin(), s.end());
    for(int i=0; i<s.size()-1; i++){
            if(s[i]=='{' || s[i]=='}' || s[i]==',' || s[i]==' ') continue;
            else{
                if(s[i]!=s[i+1]) cnt++;
            }
        }
        cout<<cnt<<endl;*/

        set<char>cnt;
        for(int i=0; i<s.size(); i++){
            if(isalpha(s[i]))
                cnt.insert(s[i]);
        }
        cout<<cnt.size()<<endl;
}

