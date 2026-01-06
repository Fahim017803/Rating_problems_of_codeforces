#include<bits/stdc++.h>
using namespace std;
int main()
{


    int N,A;
    double sum=0;
    cin>>N;
    for(int i=0; i<N; i++)
    {
        cin>>A;
        sum=A+sum;
    }
    sum=ceil(sum/4);
    cout<<sum<<endl;


}
