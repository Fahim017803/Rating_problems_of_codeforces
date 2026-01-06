#include<bits/stdc++.h>
using namespace std;
int main(){


      long int N,cnt=0;
      cin>>N;
      while(N!=0){
        if(N>=100)
        {
            N=N-100;
            cnt++;
        }
        else if(N>=20){
                N=N-20;
                cnt++;
        }

        else if(N>=10){
                N=N-10;
                cnt++;
        }
        else if(N>=5){
                N=N-5;
                cnt++;
        }
        else if(N>=1){
                N=N-1;
                cnt++;
        }

      }
      cout<<cnt<<endl;

}
