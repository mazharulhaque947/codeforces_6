#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long a[200],i,j,k,p,l,m,n,t;
    string s;
    cin>>t;

    while(t--)
    {

        //cin>>n;
        cin>>s;
        n=s.size();

        p=1;
        for(i=0;i<n;i++){ if( s[n-1]=='L' ){ p=-1; break; } if(s[n-1-i]=='S'){ p=2*p+1;  }else{ p++; }  }

        cout<<p<<"\n";
    }

    return 0;
}

