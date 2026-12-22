#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[200],i,j,k,p,l,m,n,t;

    cin>>t;

    while(t--)
    {

        cin>>n;
        p=0;
        for(i=0;i<n;i++){ cin>>a[i]; a[i]-=2; if(i==0||i==n-1){ a[i]++; } if( a[p]<a[i] ){ p=i; } }

        cout<<a[p]<<"\n";
    }

    return 0;
}
