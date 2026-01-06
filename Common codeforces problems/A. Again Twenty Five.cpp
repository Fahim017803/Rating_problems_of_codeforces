#include<bits/stdc++.h>
using namespace std;
int main(){

    int64_t N,sum=0,sum1=0,sum2=0;
    cin>>N;
    sum=pow(5,N);
    sum1=sum%10;
    sum=sum/10;
    sum2=sum%10;
    cout<<sum2<<sum1<<endl;
}
