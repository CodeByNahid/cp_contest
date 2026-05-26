#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=1; i<=t; i++)
    {
        long long n,k;
        cin>>n>>k;
        long long c=0;
        while(n--)
        {
            long long x,y;
            cin>>x>>y;
            c+=k/x;

        }
        cout<<"Case "<<i<< ": "<<c<<endl;
    }


    return 0;
}
