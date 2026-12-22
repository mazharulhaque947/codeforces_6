#include<bits/stdc++.h>
using namespace std;

int main()
{
int a[26],b[26],d[200],c[200],x[200],i,j,k,l,m,n,o,p,t;
string s,q;
cin>>t;

while(t--)
{
cin>>n;
cin>>s;
for(i=0;i<26;i++){ a[i]=b[i]=d[i]=0;   }
l=0;
for(i=0;i<n;i++){  if(d[ s[i]-97]==0){
//c[l]=s[i]-97;
//x[s[i]-97]=l; l++;
} d[  s[i]-97]=1;   }

for(i=0;i<26;i++){ if(d[i]){ c[l]=i;  x[ i ]=l; l++; }  }
for(i=0;i<n;i++){
cout<< (char) (c[ l-1-x[ s[i]-97  ] ]+97) ;
} cout<<"\n";

}
return 0;
}
