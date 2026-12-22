#include<bits/stdc++.h>
using namespace std;
#define inn cin>>

int main()
{

    string s;
    char b;
    int i,j,k,l,m,n,o,p,t;

    inn t;

    while(t--){

       inn n;

       inn b;
 inn s;
       m=n/2;
       o=0;
       for(i=0;i<m;i++){

        if(s[i]!=s[n-1-i]){  o++; if( s[i]!=b&&b!=s[n-1-i]){o++;}  }

       }
       cout<<o<<"\n";
    }
    return 0;
}
