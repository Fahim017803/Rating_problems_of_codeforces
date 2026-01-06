#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){
    optimize()

    long long int T, sum=0;
    cin>>T;
    while(T--){
    char p[100];//s1[11]="Tetrahedron",s2[4]=""Cube",s3[10]=""Octahedron",s4[12]="Dodecahedron",s5[10]="Icosahedron";
    cin>>p;
        if(p[0]=='T') sum=sum+4;
        else if(p[0]=='C') sum=sum+6;
        else if(p[0]=='O') sum=sum+8;
        else if(p[0]=='D') sum=sum+12;
        else if(p[0]=='I') sum=sum+20;

    }
    cout<<sum<<endl;
}
