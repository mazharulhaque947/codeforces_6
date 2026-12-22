#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long i,j,k,m,n,o,t,p;
    cin>>t;

    while(t--)
    {
        cin>>k>>m>>o;

        if(k+o<=m){ cout<<m-k<<"\n"; }
        else{

            p=k+o-m;
            j=0;
            j=k-m;

            if(j<0){j*=-1;}
            if( p>=j ){ cout<<p<<"\n"; }
            else{ cout<<j<<"\n"; }
        }

    }

    return 0;
}
