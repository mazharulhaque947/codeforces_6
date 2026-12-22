#include<bits/stdc++.h>
using namespace std;

int main()
{
    int x,y,t,o,p;

    cin>>t;
    while(t--)
    {


        cin>>x>>y;

        o=x;
        if(x<0){ o=-1*x; }

        if(  y-(o-1) >=-1*o ){ cout<<"YES\n"; } else{ cout<<"NO\n"; }

    }

    return 0;
}
