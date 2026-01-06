#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main ()
{
  long long T,cnt=1,mx=0,i,a[100000];
  cin>>T;
 for(i=0; i<T; i++){
    cin>>a[i];
 }
 for(i=1; i<T; i++){
    if(a[i]>=a[i-1]){
        cnt++;
    }
    else{
            mx=max(mx,cnt);
            cnt=1;
    }
 }
   mx=max(mx,cnt);
 cout<<mx<<endl;

}
/*#include <stdio.h>
int main()
{
	int n,b,a=0,c=0,t=0;
	scanf("%d",&n);
	while(n--)
	{
		b=a;
		scanf("%d",&a);
		if(a>=b)
			t++;
		else
		    t=1;
		if(t>c)
		c=t;
	}
	printf("%d\n",c);
	return 0;
}*/
