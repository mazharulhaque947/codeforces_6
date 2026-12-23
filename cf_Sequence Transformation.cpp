#include<bits/stdc++.h>
using  namespace std;

int main()
{
    int a[200],b[200],c[200],i,j,k,l,m,n,o,p,t,u,v,s;
    map<int,int>mp;
    set <int>ss;
    cin>>t;

    while(t--)
    {

        cin>>n;
        o=p=0;
        for(i=0;i<n;i++){ cin>>a[i]; }

        o=a[0];
        p=a[n-1];

        m=o=l=0;
        mp.clear();
        ss.clear();
        for(i=0;i<n;i++)
        {
               //if( mp.find( a[o] )==mp.end()){ mp[ a[o] ]=1; }else{ mp[ a[o] ]++; }
            if( a[i]==a[o] ){ m++; }
            else{ b[l]=o; c[l]=a[o];m=1;mp[ a[o] ]++; o=i; l++;    }
            if(i==n-1){ b[l]=o; c[l]=a[o]; m=1;  mp[ a[o] ]++;  o=i; l++;  }

        }
        m=0;

        for(auto x : mp){

           // d[m]=x.first; m++;
         //  cout<<x.first<<" "<<x.second<<"\n";
           ss.insert( x.first );
           m= max( m,x.second +1 );
        }
        //m=1000;
        for( auto y :ss){ u=y; v=mp[u]; v++; if( a[0]==u ){ v--; } if(a[n-1]==u){v--; } if(m>v){m=v;} //cout<<u<<" "<<v<<"\n";
         }
cout<<m<<"\n";
    }

    return 0;
}
