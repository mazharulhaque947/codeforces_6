#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a,b,n,m,t;
   // cin>>t;
t=1;
    while(t--)
    {

        cin>>a>>b;
        if(a%b){ cout<<"-1\n"; }
        else if(a==2*b){  cout<<b<<" "<<b<<"\n"; }

        else{cout<<b<<" "<<a-b<<"\n";}
    }

    return 0;
}
