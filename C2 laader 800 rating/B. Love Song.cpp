/*#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){
    optimize()

      long long int N,K;
      cin>>N>>K;
      string s,s1="abcdefghijklmnopqrstuvwxyz";
      cin>>s;
      for(int i=1; i<=K; i++){
        long long int A,B,sum=0;
        cin>>A>>B;
        for(int i=A-1; i<B; i++){
                for(int j=0; j<26; j++) if(s[i]==s1[j]){
                        sum=sum+j+1;
                        break;
        }
        }
        cout<<sum<<endl;
      }
}*/
#include <bits/stdc++.h>
using namespace std;
vector<int> dp(100001,0);
int main(){
	int n,q;
	cin >> n >> q;
	string s;
	cin >> s;
	for(int i=1;i<=n;i++){
		dp[i]=dp[i-1]+(s[i-1]-'a'+1);
	}
	while(q--){
		int a,b;
		cin >> a >> b;
		cout << dp[b]-dp[a-1]<<"\n";
	}
}
