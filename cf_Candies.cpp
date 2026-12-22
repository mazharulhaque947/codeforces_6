#include<bits/stdc++.h>
using namespace std;
int pp(  int n)
{
int x,y,z;
z=1;
x=2;
while(n>0){
if(n%2){  z=z*x; }

x=x*x;
n=n/2;
}
return z;
}
int main()
{

int i,j,k,l,m,n,o,p,u,v,t,a[40];
cin>>t;
while(t--)
{
cin>>n;
if(n%2==0){ cout<<"-1\n";   }
else if(n==1){ cout<<"0\n";   }
else if(n==3){ cout<<"1\n2\n";    }
else{
o=0;
while( pp( o+1)<= (n-1)/2   ) { o++;   }

cout<<o+1<<"\n";
l=0;
m=(n-1)/2;
while( m>0 ){

    if( m%2==0 ){ a[l]=1;  }else{ a[l]=2; } m/=2; l++;


}

while(l>0){ cout<<a[l-1]<<" "; l--; }
cout<<"\n";
}

}
return 0;
}

