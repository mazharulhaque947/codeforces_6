#include<bits/stdc++.h>
using namespace std;


int main()
{

    string s;

    int n,m,k,o,i,t,a[26];

    cin>>t;
    while(t--)
    {

        cin>>s;
        n=s.size();
        m=26;
        for(i=0;i<m;i++){ a[i]=0; }
for(i=0;i<n;i++){ a[ s[i]-97 ]++; }
k=o=0;
 for(i=0;i<m;i++){  if(a[i]>=2){ k+=1; } else{o+= a[i]%2;} }

 o/=2;
        cout<<k+o<<"\n";


    }
    return 0;

}

