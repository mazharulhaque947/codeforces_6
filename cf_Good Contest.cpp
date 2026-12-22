#include<bits/stdc++.h>
using namespace std;

int main()
{
int a[3],i,j,k,l,m,n,t;

cin>>t;
while(t--)
{
   cin>>n>>a[0]>>a[1]>>a[2];

   sort(a,a+3);
   cout<<n-a[0]<<"\n";
}
return 0;
}

