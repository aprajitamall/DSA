#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    vector<bool>seen(101,false);
    seen[a[0]]=true;
    int comeback=0;
    for(int i=1;i<n;i++)
    {
        if(a[i]!=a[i-1]&&seen[a[i]])
        {
            comeback++;
        }
        seen[a[i]]=true;
    }
    cout<<comeback<<"\n";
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
