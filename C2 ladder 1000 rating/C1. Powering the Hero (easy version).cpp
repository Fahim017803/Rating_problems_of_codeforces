#include<bits/stdc++.h>
using namespace std;
int main()
{
    int T;
    cin>>T;
    while(T--)
    {
        long long int N;
        cin>>N;
        long long int a[N];
        for(int i=0; i<N; i++)
        {
            cin>>a[i];
        }
        priority_queue<long long int>q;
        long long int ans=0;
        for(int i=0; i<N; i++)
        {
            if(a[i]>0)
            {
                q.push(a[i]);
            }
            else
            {
                if(!q.empty())
                {
                    ans=ans+q.top();
                    q.pop();
                }
            }
        }
        cout<<ans<<endl;
    }
}
