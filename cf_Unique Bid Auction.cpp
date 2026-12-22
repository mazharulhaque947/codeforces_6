#include<bits/stdc++.h>
using namespace std;

int main()
{

    int a[200],b[200],c[200],d[200],i,j,k,l,m,n,o,p,t;
    cin>>t;

    while(t--)
    {

        cin>>n;

        for(i=0;i<n;i++){ cin>>a[i]; b[i]=a[i]; }


        sort(a,a+n);
m=0;
l=0;
o=0;
 for(i=0;i<n;i++){

    if( a[i]==a[o] ){  m++;  }
    else { c[l]=m; d[l]=a[o]; l++; o=i;  m=1;}
    if(i==n-1){ c[l]=m; d[l]=a[o]; l++; o=i; m=1;}

 }

 k=0;
 p=0;
for( i=0;i<l;i++ ){  if( c[i]==1 ){ k=1; break; }else { p+=1; } }

if(k==0){ cout<<"-1\n"; }
else{ //cout<<d[ p ]<<"\n";
for(i=0;i<n;i++){ if(b[i]==d[p]){ cout<<i+1<<"\n"; break; } }

 }
    }

    return 0;
}
