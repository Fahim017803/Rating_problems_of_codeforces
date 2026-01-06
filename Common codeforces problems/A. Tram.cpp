
#include<bits/stdc++.h>
using namespace std;
int main(){


    int N,sum=0;
    cin>>N;
    vector<int>v(500);
    for(int i=1; i<=N; i++){
            int A, B;
            cin>>A>>B;
          sum=(sum-A)+B;
        v.push_back(sum);
    }
    int num=*max_element(v.begin(), v.end());
    cout<<num<<endl;
}
