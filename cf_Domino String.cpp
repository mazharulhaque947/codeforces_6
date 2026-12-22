#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[200],i,j,k,l,m,n,t;
    string s;

    cin>>t;

    while(t--)
    {

        cin>>n;
        cin>>s;

        m=0;
        for(i=0;i<n;i++){ if( s[0]==s[i] ){m++;}else{ break; } }

        cout<<m<<"\n";
    }

    return 0;
}
