#include<bits/stdc++.h>
using namespace std;

int main()
{
int i,j,k,l,m,n,o,p,t,a[200],c[200];
string s;
cin>>t;
while(t--)
{
cin>>n;
cin>>s;
p=-1;
l=0;
for(i=0;i<n;i++){
  if(s[i]=='1'){p++;  a[p]=i+1;    }
  else if(  s[i]=='2'  ) { if(p==-1){ c[l]=i+1; }
                else{ c[l]=a[p]; p--; } l++;   }
else{  c[l]=i+1; l++;   }
}
cout<<n-l<<"\n";
//for(i=0;i<l;i++){ cout<<c[i];    } cout<<"\n";

sort(c,c+l);
p=0;
for(i=0;i<n;i++){  if(p<l && c[p]==i+1 ){ p++;  }else{ cout<<i+1<<" "; }  } cout<<"\n";
}
return 0;
}
