#include<bits/stdc++.h>
using namespace std;

int main()
{
    int b[200],i,j,k,l,m,n,o,p,t;
    string s;

    cin>>t;

    while(t--)
    {

        cin>>n;

        cin>>s;

        l=k=m=0;

        for(i=0;i<n;i++){

            if(s[i]==s[k]){ m++; } else{ b[l]=m; m=1; l++; k=i; }
            if(i==n-1){ b[l]=m; m=1; l++; k=i;  }

        }
        o=0;
        k=0;
        if(s[0]=='R'){o=1;}

         for(i=0;i<l;i+=1){  //if(i%2==0){k+=b[i]/2; }else{   }

         k+=( b[i]/( 2-( i+o+1)%2 ) );

          }

cout<<k<<"\n";
    }

    return 0;
}
