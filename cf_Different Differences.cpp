#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[200],i,j,k,l,m,n,o,p,t,u,v;

    cin>>t;

    while(t--)
    {

        cin>>k>>n;

        for(i=k-2;i>=0;i--){

              if(  k-i + i+ (i*(i+1))/2<=n ){ o=i; break; }

        }
          // cout<<o<<" "<<k-o<<" \n";
        for(i=0;i<k-o;i++){ a[i]=i+1;  //cout<<i<<" ";
         }

        for(i=0;i<o;i++){ a[k-o+i]=k-o  + (i+1)+ ( (i+1)*(i+2) )/2;  } //cout<<"\n";
        for(i=0;i<k;i++){ cout<<a[i]<<" "; } cout<<"\n";

    }

    return 0;

}
