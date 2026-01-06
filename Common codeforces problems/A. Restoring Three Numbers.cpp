#include<bits/stdc++.h>
using namespace std;
int main()
{

    int a[1000],sum1,sum2,sum3;
    //vector<int>A;
    for(int i=0; i<4; i++)
    {
        cin>>a[i];
        //sort(a,a+4);
       // A.push_back(a[i]);
    }
   // sort(A.begin(), A.end());
   sort(a,a+4);
    for(int i=0;i<3; i++){
            sum1=a[3]-a[i];
    cout<<sum1<<' ';
    }
    cout<<endl;
   /* sum1=A[3]-A[2];
    sum2=A[3]-A[1];
    sum3=A[3]-A[0];*/
   // cout<<sum1<<' '<<sum2<<' '<<sum3<<endl;
}
