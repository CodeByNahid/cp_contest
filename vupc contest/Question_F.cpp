#include<bits/stdc++.h>
using namespace std;
long long tenp(int n)
{
    return pow(10,n);


}
long long gcd(long long a, long long b)
{
    if (a == 0)
        return b;
    else if (b == 0)
        return a;
    if (a < b)
        return gcd(a, b % a);
    else
        return gcd(b, a % b);
}
int main()
{
    int t;
    cin>>t;
    for(int i=1; i<=t; i++)
    {
        double x,y,z;
        cin>>x>>y>>z;
        double s=(x+y+z)/2;
        double l=((s-x)*(s-y)*(s-z));
        cout<<l<<endl;
        int si=s;
        double sl=s-si;
        int li=l;
        double ll=l-li;
        cout<<si<<" "<<li<<endl;
        string s1=to_string(sl);
        string s2=to_string (ll);
        long long p=tenp(max(s1.size(),s2.size()));



        long long sn=s*p;
        long long ln=l*p;

        long long g=gcd(ln,sn);
        cout<<(ln/g)<<"/"<<(sn/g)<<endl;

    }


    return 0;
}
