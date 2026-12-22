#include<bits/stdc++.h>
using namespace std;

int main()
{
    int l,r,o,p,m,n,t,i,j;

    cin>>t;
    while(t--)
    {

        cin>>l>>r;
        o=l; if(o<0){o*=-1;}
        p=r;
        if(p<0){p*=-1;}
      //  m=l+r;
        //if(m<0){ m*=-1; }

         //if(m<=1){ cout<<"0\n"; }
         //else{
if(l<=0&&0<=r){

        if( o==p ){ cout<<"0\n"; }
        else { cout<<max(p,o)-min(p,o)-1<<"\n"; }


}
else{

 cout<<max(p,o)-min(p,o)<<"\n";

}


         }


    return 0;
}
