
#include<bits/stdc++.h>
using namespace std;

int main()
{
int i,j,k,l,m,s,q,n,o,p,t,u,v,a[200],b[200];
cin>>t;
while(t--)
{
cin>>n>>q;
k=0;
o=p=0;
for(i=0;i<n;i++){  cin>>a[i]; k+=a[i]; b[i]=k; if(a[i]%2){ o++;  } else{ p++;  } }
m=0;

for(i=0;i<n;i++){
cin>>u>>v;
if(u==0){
  m+=v*p;
 if(p%2){ p=0;o=n;   }
   }
else{
m+=v*o;
 if(v%2){ o=0;p=n;   }

}
cout<<k+m<<"\n";
}

}


return 0;
}
