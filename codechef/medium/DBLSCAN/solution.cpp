#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n,x;
    cin>>n>>x;
    vector<int>a(n);
    int actual_sum=0;
    
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
        actual_sum+=a[i];
    }
    int duplicate=x-actual_sum;
    int match=0;
    for(int y:a)
    {
        if(duplicate==y)
        match++;
    }
    if(match==1)
    {
        cout<<"Yes\n";
    }
    else
    cout<<"No\n";
    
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
