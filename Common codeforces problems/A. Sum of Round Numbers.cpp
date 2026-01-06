#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main()
{
    optimize()

    long long int N,A;
    cin>>N;
    while(N--)
    {
        cin>>A;
        int i=0,j=1,rem[10000],cnt=0,cnt1=0;
        while(A!=0)
        {
            rem[i]=(A%10)*j;
            if(rem[i]!=0) cnt1++;
            A=A/10;
            i++;
            j=j*10;
            cnt++;
        }
        cout<<cnt1<<endl;
        for(int i=0; i<cnt; i++)
        {
            if(rem[i]!=0)
                cout<<rem[i]<<' ';
        }
        cout<<endl;
    }
}
