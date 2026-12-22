#include<bits/stdc++.h>
using namespace std;
int main()
{
int l,k,i,j,o,p,n,m,t,s,u,x,y,a[2000],b[2000];
cin>>t;

m=200;

o=3;
x=1;
p=0;
for(i=0;i<m;i++)
{
    while(j= (i+1)/o , j>0){ x++; o*=3; }
    p+=x;
    b[i]=p;
a[i]=x;

}

while(t--)
{
cin>>l>>k;

//for(i=0;i<k;i++){ cout<<b[i]<<" "; }
/*m=1;
o=3;
s=0;
while(j=l/o, j>0){ o*=3; m++;   }

//m=l/3;
//m++;
s+=2*m;


x=m;
y=l%3;

while(j=k/o, j>0){ o*=3; m++;   }

//m--;
//o/=3;
u=m;
v=k%3;

cout<<x<<" "<<y<<"   "<<u<<" "<<v<<"\n";

for(i=l;i<=k;i++){
if(i/o>0){ o*=3; m++;  }
s+=m;
}
cout<<s<<"\n";



*/
s=0;
s=b[k-1 ];

if(l-1>0){ s=s-b[l-2];  }
s+=a[l-1];
cout<<s<<"\n";

}
return 0;
}
