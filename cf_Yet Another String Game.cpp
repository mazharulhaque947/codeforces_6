#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[50],i,j,k,l,m,n,o,p,t,u,v;
    string s;

    cin>>t;

    while(t--)
    {

        cin>>s;

        n=s.size();

        for(i=0;i<n;i++){ a[i]=s[i]-97; if(i%2==0){ if( a[i]==0 ){ a[i]=1; }


        else{  a[i]=0; }
        }

        else{


            if(a[i]==25){ a[i]=24; }
            else{ a[i]=25; }

        }


        }


for(i=0;i<n;i++){ cout<<(char)(a[i]+97)<<"";  } cout<<"\n";

    }

    return 0;
}
