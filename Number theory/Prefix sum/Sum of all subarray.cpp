

#include<bits/stdc++.h>
using namespace std;
int main()
{
   /* int T;
    cin>>T;
    while(T--){
        int N,ar[1000];
        cin>>N;
        for(int i=0; i<N; i++) cin>>ar[i];
        int sum=0,ans=0;
        for(int i=0; i<N; i++){   ///N^2 formula....
                sum=0;
            for(int j=i; j<N; j++){
                    sum=sum+ar[j];
                   ans=ans+sum;
            }
        }
        cout<<ans<<endl;
    }*/
    /// Optimal Solution of it......
    int T;
    cin>>T;
    while(T--){
        int N,ar[100];
        cin>>N;
        for(int i=1; i<=N; i++) cin>>ar[i];
        int sum=0;
        for(int i=1; i<=N; i++) sum+=(i*(N-i+1))*ar[i];   ////i*(N-i+1) is how many ith can remain in array....
        cout<<sum<<endl;
    }
}
