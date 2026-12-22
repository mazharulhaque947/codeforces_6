#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[26],i,j,k,l,m,n,o,p,t;
    string s;
    cin>>t;

    while(t--)

        {
           for(i=0;i<26;i++){ a[i]=i+1; }
        cin>>n;
        cin>>s;

        o=0;


            for(i=0;i<n;i++){  a[s[i]-65]--;  }
            for(i=0;i<26;i++){ if(a[i]<=0){o++;} } cout<<o<<"\n";
        }

    return 0;
}
