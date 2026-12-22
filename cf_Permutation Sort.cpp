#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[200],i,j,k,l,m,n,o,p,t;

    cin>>t;

    while(t--)
    {

        cin>>n;
        k=1;
        o=p=0;
        for(i=0;i<n;i++){ cin>>a[i]; if(a[i]==n){ p=i; } if( a[i]==1 ){ o=i;  } if( a[i]!=i+1){ k=0; } }


        if(k==1){ cout<<"0\n"; }
        else{
           if( a[0]==1||a[n-1]==n ){cout<<"1\n";}
           else if( o==n-1&& p==0 ){ cout<<"3\n"; }
           else{ cout<<"2\n"; }
        }

    }

    return 0;
}
