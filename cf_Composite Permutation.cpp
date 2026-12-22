#include<bits/stdc++.h>
using namespace std;

int main()
{

    int t,i,j,k,l,m,n,o,p,a[200];

    cin>>t;

    while(t--)
    {
        cin>>n;

        if(n<=3){ cout<<"-1\n"; }
        else{

            cout<<"4 ";
            for(i=2;i<4;i++){ cout<<i<<" "; }
             cout<<"1 ";
             for(i=5;i<=n;i++){ cout<<i<<" "; }
cout<<"\n";
        }

    }

    return 0;
}
