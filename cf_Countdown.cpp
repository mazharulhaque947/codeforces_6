#include<bits/stdc++.h>
using namespace std;

int main()
{
    int i,j,k,l,m,n,t;

    string s;

    cin>>t;

    while(t--)
    {


        cin>>n;
        cin>>s;

        m=0;

        for(i=0;i<n;i++){

            if(i==n-1){  if(s[i]>'0'){ m+= (s[i]-48);  }  }
            else{ if(s[i]>'0'){ m+= (s[i]-47);  }  }

        }

cout<<m<<"\n";
    }

    return 0;
}
