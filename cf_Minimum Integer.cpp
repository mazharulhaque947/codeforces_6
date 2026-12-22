#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long l,r,k,i,j,o,p,m,n,t;

    cin>>t;

    while(t--)
    {

        cin>>l>>r>>k;

        o=l/k;

        if(o*k==l){  }else if( o*k<l ){ o++; } else{  }
        p=r/k;


        if( o>1 ){ cout<<1*k<<"\n"; }

         else{ cout<<( p+1 )*k<<"\n"; }
    }


    return 0;
}
