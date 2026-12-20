#include <bits/stdc++.h>
using namespace std ;
void solve()
{
    int n,d;
    cin>>n>>d;
    vector<int>a(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int c=0;
    bool is_close=true;
    for(int i=0;i<n;i++)
    {
        bool need_close=(a[i]<=d);
        if(is_close!=need_close)
        {
            c++;
            is_close=need_close;
        }
    }
    cout<<c<<"\n";
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}
