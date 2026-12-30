#include<bits/stdc++.h>
#define int long long
using namespace std;
int tt(int a[200],int n)
{
int m,o,p,i,j,l,k;
k=0;
m=n;
while(m>0){
a[k]=m%3;
m=m/3;
k++;
   }
return k;
}

int vv(int a[200],int l)
{
int i,j,k,n,m,o,p;
o=0;
p=1;
for(i=0;i<l;i++){   o+=a[i]*p; p=p*3;  }
return o;
}
int32_t main(){
int a[200],b[200],i,j,k,l,m,n,o,p,t,u,v;
cin>>t;
while(t--)
{
cin>>n;
m=100;
for(i=0;i<m;i++){ a[i]=0; }
l=tt(a,n);
k=0;
v=0;
//for(i=0;i<l;i++){ cout<<a[i]<<" "; }cout<<"\n";
for(i=0;i<l;i++){


if(a[i]>=2){ if( a[i+1]==0 ){ b[v]=i+1; v++; } a[i+1]++; a[i]=0; k=i+2;   }

   }

 if(v>=1)  for(i=0;i<b[v-1];i++){ a[ i ]=0; }

if(k>l){  l=k;   }
//for(i=0;i<l;i++){ cout<<a[i]<<" "; }cout<<"\n";

cout<<vv(a,l)<<"\n";
}
return 0;
}
