#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main()
{

    int T;
    cin>>T;
    while(T--)
    {
        vector<string>v;
        string s;
        cin>>s;
        v.push_back({s[0]});
        v.push_back({s[1]});
        for(int i=3; i<s.size(); i=i+2)
        {
            v.push_back({s[i]});
        }
        for(int i=0; i<v.size(); i++)
            cout<<v[i];
        cout<<endl;
    }
}
