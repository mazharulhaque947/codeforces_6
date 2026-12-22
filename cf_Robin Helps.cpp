#include<bits/stdc++.h>
using namespace std;

int main()
{
    int i,m,n,k,l,o,p,j,t,a[100];

    cin>>t;

    while(t--)
    {

        cin>>n>>k;
        p=0;
        o=0;
        for(i=0;i<n;i++){ cin>>a[i]; if(a[i]>=k){p+=a[i];}else if(a[i]==0){ if(p>0){p--; o++;} } }

        cout<<o<<"\n";
    }

    return 0;
}
