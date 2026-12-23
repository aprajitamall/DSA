#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n;
        int a,b;
        cin>>n>>a>>b;
        long long p=log2(n);
        cout<<p*a+(p-1)*b<<"\n";
    }
}
