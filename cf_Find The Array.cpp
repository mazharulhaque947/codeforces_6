#include<bits/stdc++.h>
using namespace std;

int main()
{
    int m,n,o,p,k,l,t;

    cin>>t;
    while(t--)
    {

        cin>>n;

        m=0;

        while( (m+1)*(m+1)<n ){ m++; }
        if( m*m==n){} else {m++;}
        cout<<m<<"\n";
    }

    return 0;
}
