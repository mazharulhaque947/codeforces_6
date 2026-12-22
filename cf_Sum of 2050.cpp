#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long m,n,o,p,l,i,t;

    cin>>t;
    while(t--)
    {

        cin>>m;

        o=m/2050;

        if(o*2050==m){

            p=0;

            while(o>0){ p+=o%10; o/=10; }
            cout<<p<<"\n";
        }

        else{

            cout<<"-1\n";

        }
    }
    return 0;
}
