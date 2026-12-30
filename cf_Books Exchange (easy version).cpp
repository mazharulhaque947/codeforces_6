#include<bits/stdc++.h>
using namespace std;

int main()
{
int a[200],b[200],c[200],d[200],x,l,m,n,o,p,t,u,v,i,j;
cin>>t;
while(t--)
{
cin>>n;
for(i=0;i<n;i++){ cin>>a[i]; a[i]--; c[i]=0;   }
for(i=0;i<n;i++){
if(c[i]==0){
c[i]=1;
l=v=1;
o=a[i];
d[l-1]= i;
while(o!=i){ l++;v++; c[o]=1; d[l-1]=o; o=a[o];     }
while(l--){ //cout<<l<<"\n";
 b[ d[l] ]=v;   }
}
}

for(i=0;i<n;i++){ cout<<b[i]<<" ";   } cout<<" \n";
}
return 0;
}
