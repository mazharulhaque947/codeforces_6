#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[200],b[200],i,j,k,l,m,n,p,o,t;


    cin>>t;

    while(t--)
    {

        cin>>n;

         k=l=n;
        o=p=n;


   for(i=0;i<n;i++){

           cin>>a[i];
           b[i]=a[i];
           if(a[i]==-1){b[i]=0; p=i;  if(o==n){o=i;}  }
           if(a[i]==1){ k=i;  if(l==n){l=i;}  }


         }



       if(p==n&&k==n){




       }
       else if(p==n){



       }
      else if(k==n){


        b[p]=1; b[o]=1;
      }
      else{

        if(o<l){ b[o]=1; }

        if(p>k){b[p]=1;}
      }


       for(i=0;i<n;i++){

         cout<<b[i]<<" ";


         }
cout<<"\n";
    }

    return 0;
}
