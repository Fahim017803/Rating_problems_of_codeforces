#include<bits/stdc++.h>
using namespace std;
int main(){

    int T;
    cin>>T;
    while(T--){
        int A,B,C,D,E,F,sum=0;
        cin>>A>>B;
        cin>>C>>D;
        cin>>E>>F;
        sum=(abs(A-C)+abs(B-D)); // Total moves from A to B.

                if(A==C && C==E){ //Check that A,C,F are staying in the same column,if all are in same column then
                    if((F>B && F<D) || (F>D && F<B)) sum=sum+2;//Check F is between A and B. If yes, 2 extra moves are added.
                }
                else if(B==D && D==F){// same things are repeated with rows.
                    if((E>A && E<C)|| (E>C && E<A)) sum=sum+2;
                }
                //if F is not present between A and B in ether column or rows, then column distance and row distance are printed.
                cout<<sum<<endl;
    }
}
