#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[10][10],i,j,k,l,m,n,o,p,t;

    cin>>t;

    while(t--)
    {
        cin>>n;
        cin>>m;

        for(i=0;i<n;i++)
        {


            for(j=0;j<m;j++){

                cin>>a[i][j];
            }

        }
if(n*m==1){ cout<<"-1\n"; continue; }
 for(i=0;i<n;i++)
        {


            for(j=0;j<m;j++){


                if(j==m-1){   cout<<a[ (i+1)%n ][ (j+1)%m ]<<" "; }
                else{ cout<<a[ (i+0)%n ][ (j+1)%m ]<<" ";  }
            }
 cout<<"\n";
        }

       // cout<<"\n";
    }

    return 0;
}
