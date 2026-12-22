#include<bits/stdc++.h>

using namespace std;
int y =0;

int mm(int x )
{
    int a[100],l,i,j,k,m,n,o,p,t,u;

    //cin>>t;
t=1;
u=0;
    while(t--)
    {
       // cin>>n;
       n=x;
            l=0;
       // a[0]=n;

       // l++;
         m=n;
         k=1;

         while(k==1){
        for(i=0;i<l;i++)
        {
           // cout<<a[i]<<" ";
            if(a[i]==m){ k=0; j=i; break; }


        }  //cout<<"\n  ===== \n";

        if(k==1){    o=m;  if(y<m){y=m;}
             a[l]=m; if(u<m){u=m;}l++;
            p=0;
            while(o>0){  p+=  ( o%10 )*(o%10);o/=10; }


            m=p;}

         }

//for( i=0;i<l;i++ ){  if(i==j){ cout<<"( "; } cout<<a[i]<<" "; if(i==j){ cout<<") "; }   } cout<<"\n =#  new #=\n";
    }

    p=u;
    for(i=j;i<l;i++){ if(p>a[i]){p=a[i]; } }
    cout<<"================================="<<p<<"#####\n";
    return p;

   // return l;
}
//void pp( int * v ){ *v=10; }
int mmm(int x,int *v  )
{
    int a[100],l,i,j,k,m,n,o,p,t,u;

    //cin>>t;
t=1;
u=0;
    while(t--)
    {
       // cin>>n;
       n=x;
            l=0;
       // a[0]=n;

       // l++;
         m=n;
         k=1;

         while(k==1){
        for(i=0;i<l;i++)
        {
           // cout<<a[i]<<" ";
            if(a[i]==m){ k=0; j=i; break; }


        }  //cout<<"\n  ===== \n";

        if(k==1){    o=m;  if(y<m){y=m;}
             a[l]=m; if(u<m){u=m;}l++;
            p=0;
            while(o>0){  p+=  ( o%10 )*(o%10);o/=10; }


            m=p;}

         }

            p=u;

    for(i=j;i<l;i++){ if(p>a[i]){p=a[i]; *v=i; } }


 //  for( i=0;i<l;i++ ){  if(i==j){ cout<<"( "; } cout<<a[i]<<" "; if(i==j){ cout<<") "; }   } cout<< *v <<"\n =#  new #=\n";


    }


   // cout<<"================================="<<p<<"#####\n";
    return p;

   // return l;
}
/*
int main()
{

    int i,j,k,l,m,n,o;
    y=0;
    l=0;
    m=26
    ;
    for(i=1;i<=m;i++){ if(o=mm(i),o>l){ l=o; } }
    cout<<y<<" "<<l<<"\n";

    return 0;
}
*/


int main()
{
    int i,j,k,l,m,n,o,p,a[20000],t,u,v,x,y,z,w;

    cin>>t;
    u=0;

//cout<<u<<"\n";
    while(t--)
    {

        k=0;

        cin>>n;

        for(i=0;i<n;i++)
        {


            cin>>a[i];
        }
 for(i=0;i<n;i++)


        {

             for(j=i+1;j<n;j++)
        {     x=mmm(a[i],&u);
              y=mmm( a[j] ,&v);
              u=u-v;
              if(u<0){u=-1*u;}
             // cout<<x<< " "<<y<< " "<<u<< " "<<v<< " \n";
            if( (x==1&& y==1 )||( x==y && u%8==0 )  ){ k++; }
        }
        }
cout<<k<<"\n";
    }

    return 0;
}

