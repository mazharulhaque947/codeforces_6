#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long a,b,n,m,i,o,t;

    cin>>t;

    while(t--)
    {
        cin>>a>>b;
        if(a>b){swap(a,b);}

        if(a*3<=b){ cout<<a<<"\n"; }
        else{


            cout<<(a+b)/4<<"\n";
        }

    }

    return 0;
}
