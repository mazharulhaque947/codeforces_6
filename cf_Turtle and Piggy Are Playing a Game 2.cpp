#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[200],i,j,k,l,m,n,t;

    cin>>t;

    while(t--)
    {

        cin>>n;

        for(i=0;i<n;i++){ cin>>a[i]; }
        sort(a,a+n);



        cout<< a[ ( (n+1)/2 +1*(1-(n%2)))-1  ]<<"\n";


    }

    return 0;
}
