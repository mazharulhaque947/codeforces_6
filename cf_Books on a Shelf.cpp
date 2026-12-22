#include<bits/stdc++.h>
#include<stdio.h>
#include<stdlib.h>
int  qq( const void *a , const void *b )
{



    return (  *(int *)a- *( int * )b );
}


int main()
{
    int a[200],i,m,l,n,j,k,o,p,t,r,b[200];
    scanf("%d",&t);

    while(t--)
    {

       scanf("%d",&n);

        for(i=0;i<n;i++){

            scanf("%d",&a[i]);
        }

      //  qsort(a,n,sizeof(int),qq);
      std::sort(a,a+n);
//printf("%d\n",n);
m=0;l=0;p=0;r=0;
        for(i=0;i<n;i++){
           if(a[i]==a[l]){ m++;}
           else{ if(m>1){p++;}r++; m=1; l=i; }
           if(i==n-1){if(m>1){p++;}  r++; m=1; l=i; }

        }
        //p=(p+1)/2;
             printf("%d\n",p+r);
             l=0;
             for(i=0;i<n;i++){

                if(i%2==0){  b[i/2]=a[i]; } else{ b[n-1-i/2]=a[i]; }
             }

              for(i=0;i<n;i++){

               printf("%d ",b[i]);
             }

                printf("\n");
    }

    return 0;
}
