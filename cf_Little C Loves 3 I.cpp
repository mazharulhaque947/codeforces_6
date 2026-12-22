#include<bits/stdc++.h>
using namespace std;

int main()
{
    int i,j,k,l,m,n,t;

    //cin>>t;
t=1;
    while(t--)
    {


        cin>>n;
        m=n/3;


       // if( m%3==0 ){ cout<<n/3 -1 <<" "<<n/3 -1 <<" "<<n/3 +2<<" \n"; }
       // else if(m%3==1){   cout<<n/3 -1 <<" "<<n/3 +1 <<" "<<n/3 +1<<" \n"; }
       // else{  cout<<n/3 -1 <<" "<<n/3 +1 <<" "<<n/3 +2<<" \n";  }
      k=0;

      if( (n-2)%3==0 ){ k=1; }
       cout<<"1 "<<1+k<<" "<<n-2-k<<"\n";

    }

    return 0;
}


