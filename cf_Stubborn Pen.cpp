#include<stdio.h>

 int main()
 {
     char a[101];
     int i,j,k,l,m,n,t,o,p;

     scanf("%d",&t);

     while(t--)
     {

       scanf("%d",&n);
       scanf("%s",a);
       o=0;
       l=0;
      // if(a[0]=='B'){l++;}

       for(i=0;i<n;i++){


        k=0;
        if(a[i]=='B'){k++;}

        if(k!=l){ l=1-l; o++;}
        l=1-l;

       }

       printf("%d\n",o);

     }

     return 0;
 }
