#include<bits/stdc++.h>
using namespace std;

int main()
{
    int i,j,k,l,m,n,o,p,t;

    cin>>t;

    while(t--)
    {

        cin>>n;
        o=n;

        m=sqrt(n);

        for(i=2;i<=m;i++){ if(n%i==0){o=i ; break;} }

        cout<<n/o<<"\n";

    }

    return 0;
}
