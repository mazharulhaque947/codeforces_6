#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,m,j,i,o,k,l,p,t;

    cin>>t;

    while(t--)
    {
        cin>>n>>k;

        o=0;

        if( n%2 ){ o++; n-=k; }

p=0;     p=n/(k-1);
if( p*(k-1)!=n ){ p++; }
cout<<p+o<<"\n";
    }

    return 0;
}


