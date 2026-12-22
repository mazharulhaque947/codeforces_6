#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[200],b[200],i,j,k,l,n,m,t;
    //cin>>t;
t=1;
    while(t--)
    {

        cin>>n;
        m=200;
        for(i=0;i<m;i++){ a[i]=0; }
        l=0;
        for(i=0;i<n;i++){ cin>>k; if(a[k-1]==0){ a[k-1]++; b[l]=k-1;l++; }else{  a[k-1]++; } }
          k=0;
        for(i=0;i<l;i++){ a[ b[i]]/=2; k+=a[ b[i]]; }

        cout<<k/2<<"\n";
    }

    return 0;
}

