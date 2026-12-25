#include<bits/stdc++.h>
using namespace std;
int pp(int n)
{

    int m,k,l,o,p;
    p=n;
    m=2;
    o=1;

    while(p>0){

        if(p%2==1){ o=o*m; }
        m*=m;
        p/=2;
    }

return o;
}
int main()
{
    int i,j,k,l,m,n,o,p,t,a[200],b[200];
    cin>>t;
    while(t--)
    {
        k=1;
        cin>>n;
        m=n;
        //cout<<pp(n)<<"\n";
        for(i=0;i<pp(n);i++){ cin>>a[i]; }

        for(i=0;i<n;i++){
            l=0;
            if(i%2==0){  for( j=0;j<pp(n-i);j+=2 ){  if( a[j]+1==a[j+1] ||  a[j]-1==a[j+1] ){ b[l]=(a[j]+1)/2; l++; }else{ k=0; break ;}  }  }
            else{  for( j=0;j<pp(n-i);j+=2 ){  if( b[j]+1==b[j+1] ||  b[j]-1==b[j+1] ){ a[l]=(b[j]+1)/2; l++; }else{ k=0; break ;}  }  }
            if(k==0){break;}
        }

        if(k==1){ cout<<"YES\n"; }
        else{ cout<<"NO\n";  }
    }
    return 0;
}
