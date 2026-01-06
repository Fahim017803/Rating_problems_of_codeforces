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
        if(N>45) cout<<"-1"<<endl;
        else
        {
            string s;
            for(int i=9; i>=1; i--)
            {
                if(N>=i)
                {
                    s+=to_string(i);
                    N=N-i;
                }
            }
            reverse(s.begin(),s.end());
            cout<<s<<endl;
        }
    }
}
