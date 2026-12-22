#include<bits/stdc++.h>
using namespace std;
#define int long long
int32_t main()
{
    int a[200],i,j,k,l,m,n,o,p,t;

    cin>>t;

    while(t--)
    {

        cin>>n;
        p=0;
        for(i=0;i<n;i++){cin>>a[i]; if(i>0){ o=a[i]*a[i-1]; if(o>p){p=o;} } }

        cout<<p<<"\n";
    }

    return 0;
}
