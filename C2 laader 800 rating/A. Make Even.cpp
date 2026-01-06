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
        if(N%2==0) cout<<"0"<<endl;
        else
        {
            int r=0,f=0;
             vector<long long int>v;
            while(N!=0)
            {
                r=N%10;
                N=N/10;
                v.push_back(r);
            }
            if(v[v.size()-1]%2==0) cout<<"1"<<endl;
            else
            {
                for(int i=1; i<v.size()-1; i++)
                {
                    if(v[i]%2==0){
                            f=1;
                        break;
                    }
                }
                if(f==1) cout<<"2"<<endl;
                else cout<<"-1"<<endl;
            }
        }
    }
}
