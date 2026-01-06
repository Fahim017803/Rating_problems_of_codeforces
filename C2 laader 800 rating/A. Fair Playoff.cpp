/*#include<bits/stdc++.h>
using namespace std;
int main()
{

    int N,A[1000];
    cin>>N;
    for(int i=1; i<=N; i++)
    {
        int num1=0,num2=0;
        for(int i=0; i<4; i++){
                cin>>A[i];
        }
        num1=max(A[0],A[1]);
        num2=max(A[2],A[3]);
        sort(A,A+4);

        if((num1==A[2] || num1==A[3]) && (num2==A[2] || num2==A[3]))
            cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}*/

#include<bits/stdc++.h>
using namespace std;
int main()
{

    int N,A,B,C,D;
    cin>>N;
    for(int i=1; i<=N; i++)
    {
              cin>>A>>B>>C>>D;
              if((max(A,B)>min(C,D)) && (max(C,D)>min(A,B))) cout<<"YES"<<endl;
              else cout<<"NO"<<endl;
           }
}
