#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[500],b[500],i,j,k,l,m,n,t,o,p;

    cin>>t;

    while(t--)
    {
        cin>>n;

        for(i=0;i<n;i++){ a[i]=b[i]=0; }

         for(i=0;i<n;i++){ cin>>a[i];  a[i]--; }

   k=0;

   for(i=0;i<n;i++){  if( i == a[ a[i] ] ){k=1; break;} }

   if(k==1){ cout<<"2\n"; }
   else{
    cout<<"3\n";


   }
    }

    return 0;
}
