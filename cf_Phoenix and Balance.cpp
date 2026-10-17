#include<bits/stdc++.h>
using namespace std;

int pp(int m)
{

    int o,n=1;
    o=2;
    while(m>0){

        if(m%2){ n*=o; }
        o*=o;
        m/=2;

    }

    return n;
}
int main(){

int n,t;

cin>>t;

while(t--){
cin>>n;


 //cout<< 2*( pp(n)-1)  << "\n";

  //cout<< ( 2*( pp(n/2 -1 )-1  ) )  << "\n";

   //cout<< pp(n) << "\n";
cout<< -2*( pp(n)-1) +2*( 2*( pp(n/2 -1 )-1  ) )+2*pp(n)<<"\n";
}
return 0;
}
