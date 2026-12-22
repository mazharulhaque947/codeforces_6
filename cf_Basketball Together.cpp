#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a[200],i,j,k,l,m,n,o,p,t,u,v;

    cin>>t;

    while(t--)
    {
        cin>>n>>k;

        for(i=0;i<n;i++){ cin>>a[i]; }
        sort(a,a+n);

        o=0;
        p=n-1;
        l=0;
        m=0;
        u=1;
        while(o<=p)
        {



              l=0;
              u=1;

              while ( true  )

              {

                  if(l==0&& a[p]>k ){  p--; m++; break; }
                  else{  if( o+l>p ){ u=0; break; }  if( (l+1)*a[p]>k ){ m++; o+=(l); p--; break; }  }
                  if( o+l>p ){u=0; break;}

                  l++;



              }


              if( u==0 ){ break; }
        }

        cout<<m<<"\n";

    }

    return 0;
}
