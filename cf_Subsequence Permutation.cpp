#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[20],b[20],i,j,k,l,m,n,t;
    string s;

    cin>>t;

    while(t--)
    {

        cin>>n;
        cin>>s;
        for(i=0;i<n;i++){ a[i]=s[i]-97; b[i]=a[i]; }
        sort( b,b+n );

        m=0;

        for(i=0;i<n;i++){ if( a[i]!=b[i] ){ m++; } }
cout<<m<<"\n";
    }
    return 0;
}
