#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main()
{
    optimize()


    int A,B,sum=0,cnt=0;
    cin>>A>>B;
    if(A>B)
    {
        sum=B;
        A=A-B;
        B=0;
    }
    else
    {
        sum=A;
        B=B-A;
        A=0;
    }
    if(A>=B) cnt=A/2;
    else if(B>=A) cnt=B/2;

    cout<<sum<<' '<<cnt<<endl;
   // cout<<min(A,B)<<' '<<abs(A-B)/2<<endl; //Just in one line

}
