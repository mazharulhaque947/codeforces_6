#include<bits/stdc++.h>
using namespace std;

int main()
{
int i,j,k,l,m,n,o,p,t,a[26];
string s;
cin>>t;

while(t--)
{

cin>>s;
n=s.size();
for(i=0;i<26;i++){  a[i]=0;    }

for(i=0;i<n;i++){   a[  s[i] -97 ]++;    }
sort(a,a+26);
if(a[25]==n){  cout<<"NO\n";}
else{
cout<<"YES\n";
for(i=0;i<n-1;i++){ if(s[i]!=s[i+1]){  k=i; break;  }   }

for(i=0;i<n;i++){    if(i==k){ cout<<s[i+1]<<s[i]; i++;   }  else{ cout<<s[i];  }    }

cout<<"\n";
}


}
return 0;
}

