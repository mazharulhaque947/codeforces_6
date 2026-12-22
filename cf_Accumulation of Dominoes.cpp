#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long int n,m,o,p;

    cin>>m>>n;

    if(n==1||m==1){ cout<<max(n,m)-1<<"\n"; }
    else{ cout<<m*(n-1)<<"\n"; }
    return 0;
}


