#include<bits/stdc++.h>
using namespace std;

int main()
{

    int u,v,n,m,i,o,p,l,k,j,t,s;

    cin>>t;
    while(t--)
    {

        cin>>n>>s>>m;

        k=0;
        u=0;
        for(i=0;i<n;i++){ cin>>o>>p;  if(o-u>=s){k=1;} u=p; }
 if(m-u>=s){k=1;}
   if(k){cout<<"YES\n";}else{cout<<"NO\n";}
    }

    return 0;
}
