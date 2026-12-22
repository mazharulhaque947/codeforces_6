#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long  a[3],i,j,k,l,m,n,o,p,t;

    cin>>t;

    while(t--)
    {

        cin>>a[0]>>a[1]>>a[2];

        sort(a,a+3);

        if( a[0]+a[2]<=a[1] ){ cout<<a[0]+a[2]<<"\n"; }
        else{

            cout<<a[1]+( a[2]-( a[1]-a[0] ) )/2<<"\n";

        }


    }

    return 0;
}
