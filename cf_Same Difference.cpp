#include<bits/stdc++.h>
using namespace std;

int main()
{
    int i,j,k,l,m,n,o,p,t;

    string s;
    cin>>t;
    while(t--)
    {
        cin>>n;

        cin>>s;
        m=0;
        for(i=0;i<n;i++){

          if(s[i]!=s[n-1]){m++;}
        }
        cout<<m<<"\n";

    }

    return 0;
}
