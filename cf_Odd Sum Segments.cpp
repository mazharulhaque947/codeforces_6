#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[200],b[200],i,j,k,l,m,n,o,p,t;

    cin>>t;

    while(t--)
    {

        cin>>n>>k;
        l=0;

        for(i=0;i<n;i++){ cin>>a[i]; if(a[i]%2){b[l]=1+i; l++;} }
        if(l>=k && (l-k)%2==0){ cout<<"YES\n"; for(i=0;i<k-1;i++){ cout<<b[i]<<" "; } cout<<n<<"\n"; }
        else{

             cout<<"NO\n";
        }
    }

    return 0;
}
