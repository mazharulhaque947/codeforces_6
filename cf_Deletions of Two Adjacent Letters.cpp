#include<bits/stdc++.h>

using namespace std;

int main()
{
    int i,j,k,l,m,n,t;

    string a,b;

    cin>>t;
    while(t--)
    {

      //  cin>>n;

        cin>>a>>b;
n=a.size();
         if( b[0]==a[0] || b[0]==a[n-1]){  cout<<"YES\n"; }
         else{

            k=0;

            for(i=2;i<n-1;i+=2){  if( b[0]==a[i]  ){k=1; break;} }
            if(k){ cout<<"YES\n"; }
            else{

                cout<<"NO\n";
            }
         }


    }
    return 0;
}
