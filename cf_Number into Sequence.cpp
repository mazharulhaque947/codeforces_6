#include<bits/stdc++.h>
#define int long long
using namespace std;

int32_t main()
{
    int p[200],a[200],i,k,l,j,m,n,o,t,u,v,x,y,c[200];
    map<int,int>mp;
    m=200;
    o=sqrt(m);
    for(i=0;i<m;i++){ a[i]=0; }
    a[0]=1;
    for(i=2;i<=o;i++){ if( a[i-1]==0 ){  for(j=i*i;j<=m;j+=i){ a[j-1]=1; } } }
    l=0;
     for(i=0;i<m;i++){ if( a[i]==0 ){ p[l]=i+1; l++; } }
   // for(i=0;i<l;i++){ cout<<p[i]<<" "; } cout<<"\n";


    cin>>t;


    while(t--)
    {


       mp.clear();
       cin>>n;
       o=0;
       u=n;
       y=0;
       while( o<l&&p[o]<= u){  v=0; while( u% p[o]==0 ){ v++; u/=p[o]; } if(v>0){ mp[p[o]]=v; if(y<v){y=v;} } o++; }
     if(u>1){ mp[u]=1; if(y<1){y=1;}}

     for(i=0;i<y;i++){ c[i]=1; }
for ( auto x : mp ){ //cout<<x.first<<" "<<x.second<<"\n";

for(j=0;j< x.second; j++ ){  c[j]*=x.first; }

 }

 cout<<y<<"\n";

 for(i=0;i<y;i++){

    cout<<c[y-1-i]<<" ";


 }  cout<<"\n";
    }
    return 0;
}
