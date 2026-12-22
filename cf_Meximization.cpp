#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[100],b[101],i,j,k,l,m,n,o,p,t;

    cin>>t;

    while(t--)
    {

     cin>>n;
     m=101;
     for(i=0;i<m;i++){ b[i]=0; }
     for(i=0;i<n;i++){ cin>>a[i]; b[ a[i] ]++; }
     k=-1;
     for(i=0;i<m;i++){ if(b[i]>0){ k=i; }else{break;} }

     for(i=0;i<=k;i++){ cout<<i<<" "; }

     for(i=0;i<m;i++){  if( i<=k ){  for(j=0;j<b[i]-1;j++){ cout<<i<<" "; } }else{  for(j=0;j<b[i];j++){ cout<<i<<" "; }  } } cout<<"\n";
    }

    return 0;
}

