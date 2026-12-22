#include<bits/stdc++.h>
using namespace std;

int main()
{
    int k,n,m,t,o,p;

    cin>>t;

    while(t--)
    {

        cin>>n>>k;

        if(n<=2){cout<<"1\n";}
        else{

            o=(n-2)/k;
            if(o*k!=(n-2)){o++;}
            cout<<o+1<<"\n";
        }
        }

    return 0;
}
