#include<bits/stdc++.h>
using namespace std;
int main()
{

   /* int T;
    cin>>T;
    while(T--)
    {
        int N,ar[100000];
        cin>>N;
        for(int i=0; i<N; i++)
        {
            cin>>ar[i];
        }
        int X;
        cin>>X;
        for(int i=0; i<N; i++)
        {
            for(int j=i+1; j<N; j++)
            {
                for(int k=j+1; k<N; k++)
                {
                    for(int l=k+1; l<N; l++)
                    {
                        if(ar[i]+ar[j]+ar[k]+ar[l]==X)
                        {
                            cout<<ar[i]<<' '<<ar[j]<<' '<<ar[k]<<' '<<ar[l]<<endl;
                        }
                    }
                }
            }
        }
    }*/
    ///Optimal solution of it......
    int T;
    cin>>T;
    while(T--){
        int N,ar[10000];
        cin>>N;
        for(int i=0; i<N; i++){
            cin>>ar[i];
        }
        int X,f=0;
        cin>>X;
        for(int i=0; i<N; i++){
            for(int j=i+1; j<N; j++){
                int l=j+1;
                int r=N-1;
                while(l<r){
                    int sum=ar[i]+ar[j]+ar[l]+ar[r];
                    if(sum==X){
                        cout<<ar[i]<<' '<<ar[j]<<' '<<ar[l]<<' '<<ar[r]<<endl;
                        f=1;
                    }
                    if(sum>X) r--;
                    else l++;
                }
            }
        }
        if(f==0) cout<<"-1"<<endl;
    }
}
