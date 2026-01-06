
#include<bits/stdc++.h>
using namespace std;
int main()
{

    int N;
    cin>>N;
    int arr[10000];
    for(int i=0; i<N; i++) cin>>arr[i];
    int dif[10000+1]= {0};
    int Q;
    cin>>Q;
    while(Q--)
    {
        int l,r,v;
        cin>>l>>r>>v;
        dif[l]=dif[l]+v;
        dif[r+1]=dif[r+1]-v;
    }
    for(int i=1; i<N; i++) dif[i]=dif[i-1]+dif[i];
    for(int i=0; i<N; i++) arr[i]=arr[i]+dif[i];
    for(int i=0; i<N; i++) cout<<arr[i]<<' ';
    cout<<endl;
}
