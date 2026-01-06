#include<bits/stdc++.h>
using namespace std;
int main()
{

    int T;
    cin>>T;
    while(T--)
    {
        int N,M,a1[1000],a2[1000],num1=0,num2=0;
        cin>>N;
        for(int i=0; i<N; i++) cin>>a1[i];
        cin>>M;
        for(int i=0; i<M; i++) cin>>a2[i];
        int X;
        cin>>X;

        int l=0,r=M-1,sum=0;
        int dif=INT_MAX;
        while(l<N && r>=0)
        {
            sum=a1[l]+a2[r];
            if(dif>abs(sum-X))
            {
                dif=abs(sum-X);
                num1=a1[l];
                num2=a2[r];
            }
            if(sum>X) r--;
            else l++;
        }
        cout<<num1<<' '<<num2<<endl;
    }
}
