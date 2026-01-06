#include<bits/stdc++.h>
using namespace std;

int main()
{
  char ch[101],ch1[27]="abcdefghijklmnopqrstuvwxyz";
   // scanf("%s",&ch);
   cin>>ch;
    int count=0;
    for(int i=0; i<strlen(ch); i++){
        for(int j=0; j<26; j++){
            if(ch[i]==ch1[j]){
                count++;
                ch1[j]='1';
            }
        }
    }
    if(count%2== 0) printf("CHAT WITH HER!\n");
    else printf("IGNORE HIM!\n");
}
