#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[200],b,i,j,k,l,m,n,o,p,t;

    cin>>t;
      while(t--)
      {

          cin>>n;

         for(i=0;i<n;i++){ cin>>a[i]; }
         l=0;
         k=n-1;

         for(i=0;i<n;i++)
         {

             if(i%2==0){ cout<<a[l]<<" "; l++; }
             else{ cout<<a[k]<<" "; k--;  }

         }
        cout<<"\n";
      }

    return 0;
}


