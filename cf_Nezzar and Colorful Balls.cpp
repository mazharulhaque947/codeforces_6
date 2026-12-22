#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[200],b[200],i,j,k,l,n,m,o,p,t;

    cin>>t;

    while(t--)
    {

        cin>>n;
        l=0;
        p=0;
        m=0;

        for(i=0;i<n;i++){
            cin>>a[i];
            if( a[p]==a[i] ){ m++; }
            else{ p=i;  if(l<m){l=m;}  m=1;  }
            if(i==n-1){ p=i;   if(l<m){l=m;}   }
        }

cout<<l<<"\n";
    }

    return 0;
}
