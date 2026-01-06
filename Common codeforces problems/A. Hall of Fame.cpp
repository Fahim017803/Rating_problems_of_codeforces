#include<bits/stdc++.h>
using namespace std;
int main(){

     int T;
     cin>>T;
     while(T--){
            int N,m=0,k=0,index=0;
            cin>>N;
            string s;
            cin>>s;
            for(int i=0; i<N-1; i++){
                    if(s[i]=='R' && s[i+1]=='L'){// if i get R And L one after another then i always print 0 whether L And R come befoe (L And R sequence);
                            k=1;
                            break;
                    }
                    if(s[i]=='L' && s[i+1]=='R'){
                            m=1;
                            index=i+1;
                            break;
                    }
            }
            if(k==1) cout<<"0"<<endl;
            else if(m==1) cout<<index<<endl;
            else cout<<"-1"<<endl;
     }
}
