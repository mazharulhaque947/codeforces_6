#include<bits/stdc++.h>
using namespace std;

int main()
{
    priority_queue<int>p;
    int a[100],i,j,k,l,m,n,o,t;

    cin>>t;

    while(t--)
    {

        cin>>n;
        m=0;
      //  p.delete();
      p={};
        for(i=0;i<n;i++){

            cin>>a[i];

            if(a[i]==0){  if( p.empty() ){ m+=0; }else{ m+=p.top(); p.pop(); }   }
            else { p.push( a[i] ); }

        }

cout<<m<<"\n";
    }

    return 0;
}
