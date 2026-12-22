#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[500],i,j,k,l,m,n,o,p,t;

    cin>>t;

    while(t--)
    {

        cin>>n;

        o=1;
        for(i=0;i<n;i++){
        cin>>a[i];
           if(i%2){  if(a[1]%2!=a[i]%2){ o=0; } }
           else{
            if(a[0]%2!=a[i]%2){ o=0; }

           }
        }

  if(o){ cout<<"YES\n"; } else{ cout<<"NO\n"; }
    }

    return 0;
}
