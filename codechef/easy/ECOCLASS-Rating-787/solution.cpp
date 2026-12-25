#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n;
    cin>>n;
    vector<int>s(n);
    vector<int>d(n);
    for(int i=0;i<n;i++)
    {
        cin>>s[i];
    }
    for(int i=0;i<n;i++)
    {
        cin>>d[i];
    }
    int count=0;
    for(int i=0;i<n;i++)
    {
        if(s[i]==d[i])
        count++;
    }
    cout<<count<<endl;
}
int  main()
{
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}