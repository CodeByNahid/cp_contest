#include<bits/stdc++.h>
using namespace std;
#define odd cout<<"Case "<<i<<": "<<"Oddius"<<endl;
#define even cout<<"Case "<<i<<": "<<"Evenius"<<endl;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        long long n,p;
        cin>>n>>p;
        if(n==1 && p==1){even;}
        else if(n==1 && p==2){odd;}
        else if(n>1){
            if(n%4==1 && p==2){even;}
            else {odd;}
        }
    }

return 0;
}
