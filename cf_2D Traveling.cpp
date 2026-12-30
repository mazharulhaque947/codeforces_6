#include<bits/stdc++.h>
#define int long long
using namespace std;
int dd(int a,int b,int c,int d)
{
return abs(  a-c   ) +abs(b-d ) ;

}
int32_t main()
{
int a[200],b[200],i,j,k,l,m,n,o,p,x,y,u,v,t;

cin>>t;
while(t--)
{
cin>>n>>k>>u>>v;
for(i=0;i<n;i++){  cin>>a[i]>>b[i];  }
l=dd( a[u-1],b[u-1],a[v-1],b[v-1]  ) ;
x=dd( a[u-1],b[u-1],a[0],b[0] ) ;

if(u<=k){ x=0; }
else{
for(i=0;i<k;i++){
if(x>dd( a[u-1],b[u-1],a[i],b[i] ))
{  x=dd( a[u-1],b[u-1],a[i],b[i] );

 }
}
}
y=dd( a[v-1],b[v-1],a[0],b[0] ) ;

if(v<=k){ y=0; }
else{
for(i=0;i<k;i++){
if(y>dd( a[v-1],b[v-1],a[i],b[i] ))
{  y=dd( a[v-1],b[v-1],a[i],b[i] );

 }
}
}
//cout<<x<<" "<<y<<" "<<l<<"\n";
if(x+y<l){ l=x+y;   }
cout<<l<<"\n";
}

return 0;
}
