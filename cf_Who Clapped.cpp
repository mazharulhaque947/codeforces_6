
#include<bits/stdc++.h>
using namespace std;

int main()
{
int a[200],i,j,k,l,m,n,o,p,t,u,b[200],v,c[200],d[200],z[200],q;
cin>>t;
while(t--){
k=1;
l=0;
o=a[1]-a[0]; cin>>n;
for(i=0;i<n;i++){  cin>>a[i];

if( i>0  ) {
if(  max(a[i],a[i-1])-min(a[i],a[i-1])  >1){   k=0;}
b[l]=a[i]-a[i-1]; l++;
}

  }
  u=v=m=0;
for(i=0;i<l;i++){ //cout<<b[i]<<" ";

if(b[i]==b[u] ){ m++; } else{ c[v]=b[u]; d[v]=m; z[v]=u;  m=1; u=i; v++; }

if(i==l-1){ c[v]=b[u]; d[v]=m; z[v]=u; m=1; u=i; v++;  }
 }  //cout<<"\n";
q=0;
 for(i=0;i<v;i++){// cout<<c[i]<<" "<<d[i]<<" "<<z[i]<<"\n";
   if( c[i]>=0 ){ if(c[i]==0){ q+=d[i]; if(i>0&&c[i-1]==1){ q--;} } else{ q++; } } }

if(v==0){ q++; }
else{ if(c[v-1]<=0){ q++; } }
//if(v==1&&c[0]==0){q++;}
if(k==1){  cout<<q<<"\n"; }
else{  cout<<"-1\n";   }
}

return 0;
}
