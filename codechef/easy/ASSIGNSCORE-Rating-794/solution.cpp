#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>a(n);
        int sum=0;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
            sum+=a[i];
        }
         long long target = 50LL * (n + 1);
        long long needed = target - sum;

        if (needed > 100) {
            cout << -1 << '\n';
        } else if (needed < 0) {
            cout << 0 << '\n';
        } else {
            cout << needed << '\n';
        }
    
}
}
