#include<bits/stdc++.h>
using namespace std;
int main()
{

    int T;
    cin>>T;
    while(T--)
    {
        int N;
        cin>>N;
        if(N==1) cout<<"1"<<endl;
        else if(N==2) cout<<"-1"<<endl;
        else
        {
            int odd=1, even=2,f=1;
            for(int i=1; i<=N; i++)
            {
                for(int j=1; j<=N; j++)
                {
                    if(f==1)
                    {
                        cout<<odd<<' ';
                        odd+=2;
                        if(odd>(N*N)) f=0;
                    }
                    else
                    {
                        cout<<even<<' ';
                        even+=2;
                    }
                }
                cout<<endl;
            }
        }
    }
}
