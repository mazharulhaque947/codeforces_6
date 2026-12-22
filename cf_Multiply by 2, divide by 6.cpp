#include<bits/stdc++.h>

using namespace std;

int main()
{
    int n,m,k,l,o,p,i,t,u,v;

    cin>>t;

    while(t--)
    {
        cin>>n;

        o=p=0;
        m=n;

        while(m>0&&m%3==0){  m/=3; o++;  }

        while(m>0&&m%2==0){  m/=2; p++;  }

        if(m!=1||p>o){  cout<<"-1\n"; }
        else{


             cout<<o+(o-p)<<"\n";


        }
    }

    return 0;
}
