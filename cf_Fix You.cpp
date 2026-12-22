#include<bits/stdc++.h>
using namespace std;

int main()
{
    int i,j,k,l,m,n,o,p,t;

    string a[100];

    cin>>t;

    while(t--)
    {
        cin>>n>>m;

        p=0;

         for(i=0;i<n;i++)
        {




                cin>>a[i];




        }

         for(i=0;i<n;i++)
        {




            cout<<a[i]<<"\n";




        }
        for(i=0;i<n;i++)
        {


            for(j=0;j<m;j++){


                //cin>>a[i][j];

                if( j==m-1 ){  if( a[i][j]=='R' ){p++;} }
                if(i==n-1){ if( a[i][j]=='D' ){p++;} }
            }

        }


        cout<<p<<"\n";
    }

    return 0;
}

/*

Diagnostics detected issues [cpp.clang++-c++20-diagnose]: =================================================================
==1520==ERROR: AddressSanitizer: access-violation on unknown address 0x52445267 (pc 0x00e63496 bp 0x117fedf0 sp 0x117feca0 T0)
==1520==The signal is caused by a WRITE memory access.
==1520==WARNING: Failed to use and restart external symbolizer!
    #0 0xe63495 in std::operator>><char,std::char_traits<char> > C:\Program Files (x86)\Microsoft Visual Studio\2017\Enterprise\VC\Tools\MSVC\14.14.26428\include\istream:1046
    #1 0xe615f2 in main K:\codeforces73\5ca8f1166923e9a2c7a8181692bff5db\compile-6dd4cbce853bef917d8a56fb15d4c06f\p71.cpp:24
    #2 0xee8bf1 in __scrt_common_main_seh f:\dd\vctools\crt\vcstartup\src\startup\exe_common.inl:283
    #3 0x769667f8 in BaseThreadInitThunk+0x18 (C:\Windows\System32\KERNEL32.DLL+0x6b8167f8)
    #4 0x771c7f4c in RtlGetFullPathName_UEx+0xac (C:\Windows\SYSTEM32\ntdll.dll+0x4b2e7f4c)
    #5 0x771c7f1a in RtlGetFullPathName_UEx+0x7a (C:\Windows\SYSTEM32\ntdll.dll+0x4b2e7f1a)

AddressSanitizer can not provide additional info.
SUMMARY: AddressSanitizer: access-violation C:\Program Files (x86)\Microsoft Visual Studio\2017\Enterprise\VC\Tools\MSVC\14.14.26428\include\istream:1046 in std::operator>><char,std::char_traits<char> >
==1520==ABORTING

*/
