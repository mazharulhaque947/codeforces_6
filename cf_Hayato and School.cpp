#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[200],b[200],c[200],i,j,k,l,m,n,o,p,t,v,u;

    cin>>t;

    while(t--){

        cin>>n;
        k=l=0;
        for(i=0;i<n;i++){ cin>>a[i]; if( a[i]%2 ){ b[k]=i+1; k++; } else{ c[l]=i+1; l++; } }


        if(k==0){ cout<<"NO\n"; }
        else if(k==1){
            cout<<"YES\n"; for(i=0;i<1;i++){ cout<<b[i]<<" "; } for(i=0;i<2;i++){ cout<<c[i]<<" "; } cout<<"\n";
        }
        else if(k==2){

                if(l<2){ cout<<"NO\n"; }
                else{   cout<<"YES\n"; for(i=0;i<1;i++){ cout<<b[i]<<" "; } for(i=0;i<2;i++){ cout<<c[i]<<" "; } cout<<"\n"; }

        }
        else{

            cout<<"YES\n"; for(i=0;i<3;i++){ cout<<b[i]<<" "; } cout<<"\n";
        }
    }

    return 0;
}
