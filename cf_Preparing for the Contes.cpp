#include<bits/stdc++.h>

using namespace std;

int main()
{
    int n,k,i,j,l,o,p,t,a[200];

    cin>>t;

    while(t--)
    {
       cin>>n>>k;

       for(i=n-k;i>=1;i--){  cout<<i<<" ";  }
       for(i=n-k;i<n;i++){ cout<<i+1<< " "; }cout<<"\n";

    }

    return 0;
}
