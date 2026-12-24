#include<bits/stdc++.h>
using namespace std;

int main()
{
    int i,j,k,l,m,n,o,p,t,a[200],u,v;

    cin>>t;

    while(t--)
    {

        cin>>n>>k;

        m=(n*(n+1))/2;

        if(m>k){ cout<<-1<<"\n"; }
        else{

            o=(k-m)/n;
            p=(k-m)%n;

            for(i=0; i<n; i++){ if(i==n-p){o++;} cout<<i+o+1<<" "; } cout<<"\n";


        }

    }

    return 0;
}
