#include<bits/stdc++.h>
using namespace std;

int main()
{

    int a[26],b[26],i,j,k,l,m,n,o,p,t;
    string s;
    cin>>t;

    while(t--)
    {
        cin>>n>>k;
        j=k;
        m=26;
        for(i=0;i<m;i++){ a[i]=b[i]=0; }

        o=0;

        cin>>s;

        for(i=0;i<n;i++){ if(s[i]<97){  b[ s[i]-65 ]++; }  else{ a[ s[i]-97 ]++; } }
         p=0;
        for(i=0;i<26;i++){ //cout<<a[i]<<" "<<b[i]  <<"\n";
         o+= min(a[i],b[i]);
         p=max( a[i],b[i] )-min(a[i],b[i]);
         p/=2;
         { int x=0;  if(p>k){ o+=k;k=0;} else{ k-=p; o+=p; } }

            }
         //p/=2;
        cout<<o<<"\n";
    }

    return 0;
}
