
#include<bits/stdc++.h>
using namespace std;


int main()
{
    int a[100],b[100],i,j,k,l,m,n,t,s;

    cin>>t;

    while(t--)
    {
        cin>>n;
 k=0;
        l=0;
        for(i=0;i<n;i++){ cin>>a[i]; if(a[i]<a[l]){l=i;}  if(a[i]>a[k]){k=i;} }



        cout<<(a[k]-a[l])*(n-1)<<"\n";
    }


    return 0;
}
