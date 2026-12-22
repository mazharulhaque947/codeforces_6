#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,m,i,j,k,l,o,p,t;
    cin>>t;
    while(t--)


    {


        cin>>n>>m>>p;

        o=n/(min(m,p));
        if( o*min(m,p)!=n ){o++;}
        cout<<o<<"\n";
    }
    return 0;
}
