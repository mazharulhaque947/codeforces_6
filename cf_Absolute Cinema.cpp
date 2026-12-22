#include<bits/stdc++.h>
using namespace std;


int main()
{
    int a[100],b[100],i,j,k,l,m,n,t,s;

    cin>>t;

    while(t--)
    {
        cin>>n;

        for(i=0;i<n;i++){ cin>>a[i]; }
        k=0;
        l=0;
         for(i=0;i<n;i++){ cin>>b[i]; if(a[i]>b[i]){  swap(a[i],b[i]); }  if(a[i]>a[l]){l=i;} k+=b[i]; }

        cout<<k+a[l]<<"\n";
    }


    return 0;
}
