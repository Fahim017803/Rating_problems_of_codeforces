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
        string s;
        cin>>s;
        set<char>st;
        vector<int>pre(N+9,0),suf(N+9,0);
        for(int i=0; i<N; i++)
        {
            st.insert({s[i]});
            pre[i]=st.size();
        }
        st.clear();
        for(int i=N-1; i>=0; i--)
        {
            st.insert({s[i]});
            suf[i]=st.size();
        }
        int ans=0;
        for(int i=0; i<N-1; i++)
        {
            ans = max(ans,(pre[i]+suf[i+1]));
        }
        cout<<ans<<endl;
    }
}
