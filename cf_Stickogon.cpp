#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[100],b[100],i,j,k,l,m,n,t;

    cin>>t;

    while(t--)
    {

        m=100;

        for(i=0;i<m;i++){ b[i]=0; }
        cin>>n;

        for(i=0;i<n;i++){ cin>>a[i]; b[a[i]-1]++; }

        k=0;

        for(i=0;i<m;i++){  l=b[i]/3;  k+=l;  }
        cout<<k<<"\n";
    }

    return 0;
}
