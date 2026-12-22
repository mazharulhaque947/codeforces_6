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
        k=0;

        m=0;
        o=1;
        while(true)
        {


            while(m<l&&(b[m]<o||c[m]<1)){// cout<<o<<" "<<m<<"\n";
            m++; }
            if(m>=l){ break; }
            else{// cout<<"call==="<<b[m]<<"\n";
             c[m]--; k+=(b[m]-o); }
            o++;

          //  cout<<"  kkkkkkkkkk\n";
        }
        k++;
        cout<<k<<"\n";

    }

    return 0;
}
