#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,m,o,p,l,k,i,j,u,t,a[200];

    cin>>t;

    while(t--)
    {

        cin>>n>>m>>o;


        p=m/(o+1);
        k=m%(o+1);
        u=1;
        for(i=0;i<o;i++){
            if(k<=i){ u=0; }
            for(j=0;j<p+u;j++){ cout<<"R"; }
            cout<<"B";
        }

        for(j=0;j<p;j++){ cout<<"R"; }
     cout<<"\n";
    }


    return 0;
}
