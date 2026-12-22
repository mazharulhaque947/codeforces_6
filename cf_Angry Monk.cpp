#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[500],i,j,k,m,n,t,u,v;

    cin>>t;

    while(t--)
    {

        cin>>n>>m;

        for(i=0;i<m;i++)
        {

            cin>>a[i];

        }
        sort(a,a+m);
        u=0;

        for(i=0;i<m-1;i++){  u+= (a[i]-1)*2+1;  }

        cout<<u<<"\n";
    }

    return 0;
}
