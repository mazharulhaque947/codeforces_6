#include<bits/stdc++.h>
using namespace std;
int main()
{
int a[50],b[50],s,p,o,m,n,u,i,j,k,l,t;
cin>>t;

while(t--)
{
cin>>n>>k;
m=0;
p=0;
for(i=0;i<n;i++){   cin>>a[i]; p+=a[i];
if(a[i]>m){  m=a[i]; }
  }
o=(  (m+1)*m  ) /2;
p=o-p;
if( p==k){ cout<<"YES\n";  }
else if( p>k ) { cout<<"NO\n";  }
else{
p=k-p;
s=m+1;
u=0;
while(u<p){u+=s;  s++;  }
if(u==p ) { cout<<"YES\n";  } else{  cout<<"NO\n";}
}
}
return 0;
}
