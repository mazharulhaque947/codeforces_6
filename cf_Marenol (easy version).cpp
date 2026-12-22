#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[200],b[200],i,j,k,l,m,n,o,p,t,v,u;
    string s,q;

    cin>>t;
    while(t--)
    {

        cin>>n;

        cin>>s;
        cin>>q;
        l=k=0;
        for(i=0;i<n;i++){ if(s[i]=='1'){ a[l]=i;l++;}  if(q[i]=='1'){ b[k]=i;k++;}}

        o=1;

        if(l!=k){o=0;}
        else{

            v=m=1;
            for(i=0;i<l;i++){
                 p=a[i]-b[i]; if(p<0){p*=-1;}
                if( p%2==0   ){  }
                else{ v=0; break;}
            }

             for(i=0;i<l;i++){
                 p=a[i]-b[l-1-i]; if(p<0){p*=-1;}
                if( p%2==0   ){  }
                else{ m=0; }
            } o=0;
             if(v+m>=1){o=1;}
        }

        o?cout<<"YES\n":cout<<"NO\n";
    }

    return 0;
}
