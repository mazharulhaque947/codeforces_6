#include<bits/stdc++.h>
using  namespace std;

int main()
{
    int a[200],b[200],i,j,k,l,m,n,o,p,t;

    cin>>t;

    while(t--)
    {

        cin>>n>>k;

        o=  ( n-1)/2;

        if(o>=k){

            a[0]=1;


            p=2;
            l=n;

            j=2;

            i=0;

            while(i<k){

                a[j]=p;
                a[j-1]=l;
                p++;
                l--;
                j+=2;
                i++;
            }
//a[n-1]=2; if(n==1){ a[n-1]=1; }
            for(i=j-1;i<n;i++){ a[i]=p; p++; }
for(i=0;i<n;i++){ cout<<a[i]<<" "; } cout<<"\n";
        }
            else{


                cout<<"-1\n";
            }

    }

    return 0;
}
