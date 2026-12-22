#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[100],b[100],c[100],i,j,k,l,m,n,o,p,t;

    cin>>t;

    while(t--)
    {    cin>>n>>k;

        for(i=0;i<n;i++){ c[i]=0; }

         for(i=0;i<n;i++){ cin>>a[i];  b[ a[i] ]=i+1;  }
         p=0;
          for(i=0;i<n-(k-1);i++){  c[ a[i] ]=1; if(a[i]>=p){p=a[i];} }
//cout<<n<<" "<<k<<"\n";
          if(k==1){ cout<<"-1\n"; }
          else{
o=-1;
  for(i=0;i<n-(k-1);i++){
if(c[i]==0){  o=i; break; }}

if(o==-1){  cout<<"-1\n";   }

else{

cout<<b[o]<<" "<< b[p]<<"\n";


}
          }

    }

    return 0;
}
