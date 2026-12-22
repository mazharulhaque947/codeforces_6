#include<bits/stdc++.h>
using namespace std;

int main()
{
    int i,k,l,m,n,t;
    string s;

    cin>>t;

    while(t--)
    {
        cin>>n;

        cin>>s;
        m=0;
        for(i=0;i<n;i++){  if( s[i]=='(' ){m++;} else{ m--; } }
        if(m==0){ cout<<"YES\n"; }
        else{ cout<<"NO\n"; }

    }

    return 0;
}
