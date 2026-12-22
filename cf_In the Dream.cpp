#include<bits/stdc++.h>
using namespace std;
int pp(int a,int b)
{

    int c,d;

    c=min(a,b);
    d=max(a,b);


    if( c+1< d/2+d%2 ){ return 0; }

    return 1;
}
int main()
{
    int a,b,c,d,i,j,k,l,m,n,t,x,y,w,q;

    cin>>t;

    while(t--)
    {

        cin>>a>>b>>c>>d;




         k=c-a;
        l=d-b;
         //l=l/2+l%2;
       // b=b/2 + b%2;


        // cout<<a+1<<" "<<b<<" "<<k+1<<" "<<l<<" \n";
        if( pp(a,b)<1 || pp(k,l)<1 ){ cout<<"NO\n"; }
        else{  cout<<"YES\n";  }


    }

    return 0;
}
