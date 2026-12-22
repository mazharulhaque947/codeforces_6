
#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[200],b[200],i,j,k,l,m,n,o,p,c[200],d[200],t;

    cin>>t;

    while(t--)
    {
        cin>>n;

        for(i=0;i<n;i++){

            cin>>a[i];

        }

        sort(a,a+n);

        k=l=m=0;

        for(i=0;i<n;i++)
        {

            if(a[i]==a[k]){m++;}
            else{  b[l]=a[k]; c[l]=m; m=1; l++; k=i;  }
            if(i==n-1){ b[l]=a[k]; c[l]=m; m=1; l++; k=i; }

        }
     //   for(i=0;i<l;i++){ cout<<b[i]<<" "<<c[i]<<"\n"; }


       // for(i=0;i<=n;i++){k=i/l;m=i%l;if(c[l-1-m]>0){cout<<b[l-1-m]<<" ";c[l-1-m]--;}}
k=1;
while(k){

k=0;
    for(i=l-1;i>=0;i--){

        if(c[i]){c[i]--;k=1; cout<<b[i]<<" "; }

}
if(k==0){break;}
}


        cout<<"\n";

    }

    return 0;
}
