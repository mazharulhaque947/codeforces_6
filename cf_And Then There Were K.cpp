#include<bits/stdc++.h>
using namespace std;
int  f(int n,int a[200])
{
int i,j,k,m;
k=0;
a[0]=0;
while(n>0){
a[k]=n%2;
n/=2;
k++;
}
return k;
}

int main()
{
int i,j,k,n,o,m,t,l,a[200];
cin>>t;
while(t--)
{
cin>>n;
k=0;
m=1;
l=f(n,a);
j=0;
i=0;
o=0;
while(i<l)
{
if(a[i]){  if(j<1+o) { j=1+o;  } o+=m*1; }
m*=2; k=m/2;
i++;
}
if(n<=1){ cout<<0<<"\n";  } //else if(n==2){cout<<1<<"\n";   }
else{cout<<n-j<<"\n";}

}
return 0;
}
