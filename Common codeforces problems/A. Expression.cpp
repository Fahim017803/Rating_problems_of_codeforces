#include<bits/stdc++.h>
using namespace std;
int main()
{

    int A, B, C, sz=0;
    cin>>A>>B>>C;
    vector<int>v;
    v.push_back(A);
     v.push_back(B);
      v.push_back(C);

      if(A==B && B==C && C==A) cout<<A+B+C<<endl;

      else{
      sz=*max_element(v.begin(),v.end());
      if(sz==B && A==1 && B==1){
            cout<<B+A+C<<endl;
      }
            else if(sz==B){
            cout<<(B*A)*C<<endl;
            }
      else if(sz==C) cout<<(A+B)*C<<endl;
      else{
        if(B>C) cout<<(B*A)+C<<endl;
        else cout<<(A*C)+B<<endl;
      }
      }

}
