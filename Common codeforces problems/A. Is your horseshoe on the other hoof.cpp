#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){
     optimize()

   /*  int a,b,c,d,cnt=0;
     cin>>a>>b>>c>>d;
     if(a==b && a==c && a==d && b==c && b==d && c==d) cout<<"3"<<endl;
     else if(b==c && b==d && c==d ||a==b && a==c && b==c) cout<<"2"<<endl;
     else{
     if(a==b) cnt++;
     if(a==c) cnt++;
     if(a==d) cnt++;
     if(b==c) cnt++;
     if(b==d) cnt++;
     if(c==d) cnt++;
     cout<<cnt<<endl;
     }*/
    int a[4],cnt=0;
    for(int i=0; i<4; i++){
        cin>>a[i];
    }
    for(int i=0; i<4; i++){
        for(int j=i+1; j<4; j++){

            /*J will not reach to the 4th round,
                before that it would leave the loop because of staring from j=i+1 or J is one step ahead of i*/

            if(a[i]==a[j]){
                    cnt++;
                    break;

                    /* if get the similar number then stop and leave it out
                    and go back to the fast loop to start again...*/

        }
    }
    }
    cout<<cnt<<endl;

}

