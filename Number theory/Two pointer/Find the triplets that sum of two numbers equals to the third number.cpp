
#include<bits/stdc++.h>
using namespace std;
int main()
{

    int T;
    cin>>T;
    while(T--)
    {
        int N,ar[100000],f=0;
        cin>>N;
        for(int i=0; i<N; i++)
        {
            cin>>ar[i];
        }
        sort(ar,ar+N);
        for(int i=N-1; i>=0; i--)
        {
            int l=0;
            int r=i-1;
            int X=ar[i];
            while(l<r)
            {
                int sum=ar[l]+ar[r];
                if(sum==X)
                {
                    cout<<ar[i]<<' '<<ar[l]<<' '<<ar[r]<<endl;
                    f=1;
                }
            if(sum>X) r--;
            else l++;
            }
        }
        if(f==0) cout<<"-1"<<endl;
    }
}
