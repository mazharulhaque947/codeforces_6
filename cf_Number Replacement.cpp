#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[50],c[50],i,j,k,l,m,n,o,p,t;

    string s;

    cin>>t;

    while(t--)
    {
        cin>>n;
        for(i=0;i<n;i++){ cin>>a[i];}
        l=50;
        for(i=0;i<l;i++){ c[i]=-1; }
        cin>>s;
        m=s.size();

        k=1;

        if(n!=m){k=0;}
        else{

            for(i=0;i<n;i++){ if( c[ a[i]-1 ]==-1 ){ c[ a[i]-1 ]=s[i]-97;  }

                               else{   if( c[ a[i]-1 ]!=s[i]-97 ){k=0; break;}       }
              }



        }

        if(k==1){ cout<<"YES\n"; }
        else{ cout<<"NO\n"; }

    }


    return 0;
}
