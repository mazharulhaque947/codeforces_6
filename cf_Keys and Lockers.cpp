#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[200],i,j,k,l,m,n,o,p,t;

    cin>>t;

    while(t--)
    {
        cin>>n;

        l=100;

        for(i=0;i<n;i++){ cin>>a[i]; if( ((a[i]-1)%3)%2==0 ){  if( a[i]<l ){ l=a[i]; }  } }

        if(l==100){ l=-1; }cout<<l<<"\n";

    }

    return 0;
}
