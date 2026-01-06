#include<bits/stdc++.h>
using namespace std;
int main()
{

    /* int T;
     cin>>T;
     while(T--){
         int N,ar[10000];
         cin>>N;
         for(int i=0; i<N; i++){
             cin>>ar[i];
         }
         for(int i=0; i<N; i++){
             for(int j=i+1; j<N; j++){
                 for(int k=j+1; k<N; k++){
                     if(ar[i]+ar[j]+ar[k]==0){
                         cout<<ar[i]<<' '<<ar[j]<<' '<<ar[k]<<endl;
                     }
                 }
             }
         }
     }*/
    //optimal solution of it......
    int T;
    cin>>T;
    while(T--)
    {
        int N,ar[1000];
        cin>>N;
        for(int i=0; i<N; i++) cin>>ar[i];
        for(int i=0; i<N; i++)
        {
            unordered_set<int>s;
            for(int j=i+1; j<N; j++)
            {
                int x=-(ar[i]+ar[j]);
                if(s.find(x)!=s.end()) cout<<x<<' '<<ar[i]<<' '<<ar[j]<<endl;
                else s.insert(ar[j]);
            }
        }
    }
}
