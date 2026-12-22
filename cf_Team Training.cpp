#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[200],i,j,k,l,m,n,o,p,t;

    cin>>t;

    while(t--)
    {

        cin>>n>>m;

        for(i=0;i<n;i++){ cin>>a[i]; }
        sort(a,a+n);
        o=p=0;
        p++;
        i=n-1;
        while( true )
        {
            if(i<0){ break; }
            if( a[i]*p>=m ){ o++; p=0; }

            i--;
            p++;

        }
         cout<<o<<"\n";
    }

    return 0;
}
