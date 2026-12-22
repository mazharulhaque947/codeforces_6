#include<bits/stdc++.h>
using namespace std;

int main()
{
int i,j,k,l,m,n,o,p,t,u,v,a[200000],c[200000];
cin>>t;
string b;
while(t--)
{

cin>>b;
n=b.size();
c[0]=1;
a[0]=b[0]-48;

k=b[1]-48;

l=1;
m=0;
for( i=1;i<n-1;i++){
if( b[i]-48==k){m++;}
else{   c[l]=m; a[l]=k;l++; m=1; k=b[i]-48; }
if(i==n-2){ c[l]=m; a[l]=k;l++;   }
}
c[l]=1;
a[l]=b[n-1]-48;

l++;

//for(i=0;i<l;i++){ cout<<a[i]<<" "; } cout<<"\n";
//for(i=0;i<l;i++){ cout<<c[i]<<" "; } cout<<"\n";
k=m=0;
for(i=1;i<l-1;i++){
if(a[i-1]==a[i+1]){
      if(a[i]!=a[i+1]&&c[i]==1){ k=1;}
      else if(a[i]==a[i+1]&&c[i]==1){m=1;}
else if(c[i]>=3){ m=1;  }
else if( c[i]==2 ){

    if(a[i]==a[i+1]){m=1;}
}

  }
else{
if(c[i]>=2){  m=1;}
}

  }
if(k&&m){ cout<<"3\n";   }
else if(k||m){  cout<<"2\n";  }
else{cout<<"1\n";   }
}
return 0;
}
