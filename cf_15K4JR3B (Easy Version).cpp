#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,t,o,p;

    cin>>t;

    while(t--)
    {

        cin>>n;
        o=n/2;
        p=o+n%2;

        cout<<o*p<<"\n";


    }

    return 0;
}
