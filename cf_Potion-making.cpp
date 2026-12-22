#include<bits/stdc++.h>
using namespace std;
int gg(int a, int b)
{

    int c,d;

    c=1;

    while( a>0 ){

        c=b%a;
        b=a;
        a=c;


    }
    return b;
}
int main()
{
    int i,j,k,l,m,n,o,t;

    cin>>t;

    while(t--)
    {

        cin>>m;
if(m==100){ cout<<"1\n"; }
else{

    cout<<100/gg(m, 100-m )<<"\n";
}


    }

    return 0;
}
