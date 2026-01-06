#include<bits/stdc++.h>
using namespace std;
int main(){

         string s,s1;
         cin>>s;
         vector<int>v;
         for(int i=0; i<s.size(); i++){
                if(s[i]=='.') v.push_back(0);
            else if(s[i]=='-' && s[i+1]=='.') {
                    v.push_back(1);
            i=i+1;
            }
                else if(s[i]=='-' && s[i+1]=='-'){
                        v.push_back(2);
                i=i+1;
                }
         }
         for(int i=0; i<v.size(); i++)
         cout<<v[i];
         cout<<endl;
}
