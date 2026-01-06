#include <stdio.h>

int main() {
   int t;
   scanf("%d",&t);
   int n;
  int a[100];
   while(t--)
   {
       scanf("%d",&n);
        int oddc=0;

        int sum=0;
        int onec=0;
       for(int i=0;i<n;i++)
       {
           scanf("%d",&a[i]);
           if(a[i]==1)
           {
               onec=1;
           }
           if(a[i]%2==1)
           {
              oddc++;
           }
       }

       if(oddc%2==0)
       {
           printf("0\n");
       }
       else
       {
           if(onec==1)
           {
               printf("1\n");
           }
           else
           {
               int min=100;
               int count=0;
               int countee=0;
               for(int i=0;i<n;i++)
               {
                   count=0;
                   //countee=0;
                   if(a[i]%2==1)
                   {
                       while(a[i]%2!=0)
                       {
                         count++;
                         a[i]=a[i]/2;
                       }

                       if(count<min)
                       {
                           min=count;
                       }
                   }
                   else
                   {
                       countee=0;
                       while(a[i]%2==0)
                       {
                           countee++;
                           a[i]=a[i]/2;
                       }
                       if(countee<min)
                       {
                           min=countee;
                       }
                   }
               }
               printf("%d\n",min);

           }
       }

   }
    return 0;
}
