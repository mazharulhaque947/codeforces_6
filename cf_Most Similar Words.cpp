#include<bits/stdc++.h>
using namespace std;

int main()
{
int a[100],s,p,i,j,k,l,m,n,o,u,v,t;
cin>>t;
string b[100];
while(t--)
{
cin>>n>>m;
for(i=0;i<n;i++){ cin>>b[i];   }

p=0;
for(j=0;j<m;j++){
s=0;
for(i=0;i<n;i++)
{
a[i]=b[i][j]-97;
s+=a[i];
}
k=s/n;
//cout<<k<<"\n";
sort(a,a+n);
u=50000;
if(k>a[0]){   v=0;
for(i=0;i<n;i++){  if(a[i]>=k-1){ v+=a[i]-(k-1);  }else{v+=k-a[i]-1;}

if(u>v){   u=v; }
  }
}
v=0;
for(i=0;i<n;i++){  if(a[i]>=k){ v+=a[i]-k;  }else{v+=k-a[i];} }

if(u>v){   u=v; }
if(k<a[n-1]){
v=0;
for(i=0;i<n;i++){  if(a[i]>=k+1){ v+=a[i]-k+1;  }else{v+=k-a[i]-1;}

if(u>v){   u=v; }
 }


}

p+=u;
}
cout<<p<<"\n";
}

return 0;
}
