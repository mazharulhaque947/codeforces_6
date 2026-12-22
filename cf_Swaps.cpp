#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[200],b[200],c[200],i,j,k,l,m,n,o,p,t;

    cin>>t;

    while(t--)
    {
        cin>>n;

            k=-1;
        for(i=0;i<n;i++){ cin>>a[i]; c[ a[i]-1 ]=i; }
        for(i=0;i<n;i++){ cin>>b[i]; if(k==-1 && a[i]>b[i]){ k=i; } }

        if(k==-1){ cout<<0<<"\n"; }
        else{  cout<<c[ b[k]-2 ]-k<<"\n";  }

    }


    return 0;
}
