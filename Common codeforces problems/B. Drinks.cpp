
#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){
    optimize()


    double A,sum=0,cnt,sum1=0;
    int N;
    cin>>N;
    for(int i=1; i<=N; i++){
        cin>>A;
        sum+=A;
        cnt++;
    }
    sum1=sum/cnt;
    printf("%.12lf",sum1);


}
