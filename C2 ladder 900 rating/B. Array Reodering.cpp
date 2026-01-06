#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main()
{
    optimize()
    int T;
    cin>>T;
    while(T--)
    {
        long long int N,sum=0,A[10000];
        cin>>N;
        vector<int>v,v1,v2;
        for(int i=0; i<N; i++)
        {
            cin>>A[i];
            if(A[i]%2==0) v.push_back(A[i]);
            else v1.push_back(A[i]);
        }
         for(auto u : v)  v2.push_back(u);
         for(auto k : v1) v2.push_back(k);
        for(int j=0; j<v2.size(); j++)
        {
            for(int i=j+1; i<v2.size(); i++)
            {
                if(__gcd(v2[j],v2[i]*2)>=2)
                    sum++;
            }
        }
        cout<<sum<<endl;
    }
}
