#include<bits/stdc++.h>
using namespace std;

int main()
{
int x,y,n,m,o,p,d,t,k,l;
cin>>t;

while(t--)
{
k=1;l=1;
cin>>n>>m>>x>>y>>d;
if( x-1<=d  ||  m-y<=d  ) {  l=0;  }
if( n-x<=d  ||  y-1<=d  )  {  k=0;    }

if( k+l>=1) { cout<<m+n-2<<"\n";   }
else{    cout<<-1<<"\n";  }

}
return 0;
}
