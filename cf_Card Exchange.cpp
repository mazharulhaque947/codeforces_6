#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a[100],b[100],i,j,k,l,m,n,o,p,t;

    cin>>t;

    while(t--)
    {
        cin>>n>>k;
        m=100;
          for(i=0;i<m;i++){  b[i]=0;  }
        for(i=0;i<n;i++){  cin>>a[i]; b[ a[i]-1 ]++; }

        //m=0;
        sort(b,b+m);

        if( b[m-1]>=k ){  cout<<k-1<<"\n";  }
        else{  cout<<n<<"\n";  }
       // for()




    }


    return 0;
}
