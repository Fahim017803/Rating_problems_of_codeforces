#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){

    ll T;
    cin>>T;
    while(T--){
        int N;
        cin>>N;
        ll c1=0,c2=0,c3=0,A[1000],mx=-1,mn=1000,f1=0,f2=0,f3=0,f4=0;
        for(int i=1; i<=N; i++){
            cin>>A[i];
             mx=max(mx, A[i]);
             mn=min(mn, A[i]);
        }
        for(int i=1; i<=N; i++){
            if(mx==A[i]) f1=1;
            if(mn==A[i]) f2=1;
            c1++;
            if(f1==1 && f2==1) break;
        }

        for(int i=N; i>=1; i--){
            if(mx==A[i]) f3=1;
            if(mn==A[i]) f4=1;
            c2++;
            if(f3==1 && f4==1) break;
        }
        for(int j=1; j<=N; j++){
            c3++;
            if(mx==A[j] || mn==A[j]) break;
        }
        for(int j=N; j>=1; j--){
            c3++;
            if(mx==A[j] || mn==A[j]) break;
            }
       cout<<(min(c1,min(c2,c3)))<<endl;
    }

}
/*#include<bits/stdc++.h>
#define ll long long
#define st string
using namespace std;
int main()
{
    ll tt;
    cin>>tt;
    while(tt--)
    {
        ll n,i,cc=0,cc1=0,cc2=0,j;
        cin>>n;
        ll ar[n+5],mx=-1,mn=1000;
        for(i=1;i<=n;i++)
        {
            cin>>ar[i];
            mx=max(mx,ar[i]);
            mn=min(mn,ar[i]);
        }
        ll f=0,f1=0;
        for(i=1;i<=n;i++)
        {
            if(ar[i]==mx) f=1;
            if(ar[i]==mn) f1=1;
            cc++;
            if(f and f1) break;
        }

        ll ff=0,ff1=0;
        for(i=n;i>=1;i--)
        {
            if(ar[i]==mx) ff=1;
            if(ar[i]==mn) ff1=1;
            cc1++;
            if(ff and ff1) break;
        }

        for(j=1;j<=n;j++)
        {
            cc2++;
            if(ar[j]==mx or ar[j]==mn)
            {
                break;
            }
        }
        ll fff=0,fff1=0;
        for(j=n;j>=1;j--)
        {
            cc2++;
            if(ar[j]==mx or ar[j]==mn)
            {
                break;
            }
        }
        cout<<min(cc,min(cc1,cc2))<<endl;
    }
    return 0;
}*/


