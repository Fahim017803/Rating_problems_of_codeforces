#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main()
{
     optimize()

    string s1, s2,s3,tem;
    cin>>s1;
    cin>>s2;
    cin>>s3;
    tem=s1+s2;
    int f=0;
    sort(tem.begin(),tem.end());
    sort(s3.begin(),s3.end());
    if(tem.size()<s3.size()) cout<<"NO"<<endl;
    else
    {
        for(int i=0; i<s1.size()+s2.size(); i++)
        {
            if(tem[i]!=s3[i])
            {
                f=1;
                break;
            }
        }
        if(f==0) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }

    /*string a,b,c,final;
    cin>>a>>b>>c;

    final = a+b;

    sort(final.begin(),final.end());//a+b
    sort(c.begin(),c.end());//pile

    if(final==c){
        cout<<"YES"<<"\n";
    }else{
        cout<<"NO"<<"\n";
    }
    return 0;*/

}
