#include<bits/stdc++.h>
#define int long long
using namespace std;

int gg(int a, int b)
{

    int c,d,m,n;

    while( a>=1 ){

        c=b%a;
        b=a;
        a=c;

    }
    return b;

}

int32_t main()
{
    int a[200],b[200],i,j,k,l,m,n,o,p,t;

    cin>>t;

    while(t--)
    {
        cin>>n;
        m=0;
        for(i=0;i<n;i++){ cin>>a[i]; m+=a[i]; b[i]=m; }
        k=1;

        for(i=0;i<n-1;i++){  if( o=gg(b[i],b[n-1]-b[i]) , o>k  ){ k=o; }  }
        cout<<k<<"\n";
    }

    return 0;
}
