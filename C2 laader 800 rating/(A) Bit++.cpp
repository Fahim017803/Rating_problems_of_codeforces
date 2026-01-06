#include<bits/stdc++.h>
using namespace std;
int main(){


   int T,N=0;
   cin>>T;
       while(T--){
            string s;
        cin>>s;
        if(s[1]=='+')  N++;
        else N--;
       }
       cout<<N<<endl;
}
