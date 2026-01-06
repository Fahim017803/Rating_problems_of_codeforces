#include<bits/stdc++.h>
using namespace std;
int main(){

         int T;
         cin>>T;
         while(T--){
            int N;
            cin>>N;
            int a[N];
            for(int i=0; i<N; i++) cin>>a[i];
            sort(a,a+N);
            int mn=a[0];
            for(int i=1; i<N; i++){
                mn=max(mn,a[i]-a[i-1]);
            }
            cout<<mn<<endl;
         }
}
