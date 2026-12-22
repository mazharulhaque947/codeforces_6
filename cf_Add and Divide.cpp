#include<bits/stdc++.h>
#define int long long
using namespace std;
int pp(int a, int b)
{

    int c,m,n;

    c=1;

    while(b>0){

        if(b%2){ c=c*a; }
        b/=2;
        a=a*a;

    }

    return c;
}

int rr(int a, int b)
{


   int i,j,k,l,m,n;
  i=0;
   while( a>=pp(b,i)   ){i++;}

   return i;

}
int32_t main()
{
    int i,k,j,l,m,n,o,p,t,v,u;

    cin>>t;

    while(t--)
    {
        m=100;
cin>>n>>k;
        o=0;
        p=0;

        if(k==1){ o++; }
//cout<<pp(n,k)<<"\n";
        while  (  o+rr( n,k+o )  <= m){ m= o+rr( n,k+o ); o++;  }


cout<<m<<"\n";

    }

   return 0;
}
