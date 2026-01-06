#include<bits/stdc++.h>
using namespace std;
int main(){


          int n, k, l, c, d, p, nl, np, sum[10000], sum1, sum2;
          cin>>n>>k>>l>>c>>d>>p>>nl>>np;
          sum[0]=(k*l)/(nl);
          sum[1]=(c*d)/n;
          sum[2]=p/(n*p);
          for(int i=0; i<3; i++){
            sum2=min(sum2,sum[i]);
          }
          cout<<sum2<<endl;
}
