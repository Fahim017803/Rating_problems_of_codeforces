#import<bits/stdc++.h>
using namespace std;
    int main()
{
    int T;
    cin>>T;
    while(T--){
        int N;
        cin>>N;
        vector<int>v(2*N);
        for(int i=0;i<2*N; i++){
            cin>>v[i];
        }
        sort(v.begin(),v.end());
        for(int i=0; i<N; i++)
        cout<<v[i]<<' '<<v[i+N]<<' ';
        cout<<endl;

    }
}
