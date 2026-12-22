#include<bits/stdc++.h>
using namespace std;

int main()
{
    int i,k,l,m,n,t,o,p,a[50];

    cin>>t;

    while(t--)
    {

        cin>>n;

       for(i=0;i<n;i++){ cin>>a[i]; }
       sort(a,a+n);
       k=a[n-1]-a[0];
       for(i=1;i<n;i++){  if(o=a[i]-a[i-1], o<k){k=o;} }
       cout<<k<<"\n";
    }

    return 0;
}

