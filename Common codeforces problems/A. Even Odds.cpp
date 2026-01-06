#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main()
{
    optimize()

    int N,K,tem,i,cnt=0,sum=0,f=1, flag=0,cnt1=0, f1=1,sum1=0;
    cin>>N>>K;

    if(K<=N+1/2)
    {
        for(i=1; i<=N; i=i+2)
        {
            cnt++;
            sum=sum+i;
            if(cnt==K)
            {
                tem=sum;
                break;
            }
        }
        cout<<tem<<endl;
    }
    else
    {
        for(i=2; i<=N; i=i+2)
        {
            cnt1++;
            if(cnt1==K)
            {
                flag=sum1+i;
                break;
            }
        }
        cout<<flag<<endl;
    }

    /*  if(t==1) cout<<tem<<endl;
      else cout<<flag<<endl;*/
}
