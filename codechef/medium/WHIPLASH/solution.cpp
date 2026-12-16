#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n;
    long long s;
    cin>>n>>s;
    vector<long long> d(n), a(n);
    for (int i = 0; i < n; ++i) cin >> d[i];
    for (int i = 0; i < n; ++i) cin >> a[i];

    long long max_fast_needed = 0;
    bool possible = true;

    for (int i = 0; i < n; ++i) {
        if (a[i] > d[i]) {
            long long extra_tokens = a[i] - d[i];
            long long fast_needed = (extra_tokens + 1) / 2; // Ceiling division by 2
            
            if (fast_needed > d[i]) {
                possible = false;
            }
            max_fast_needed = max(max_fast_needed, fast_needed);
        }
    }
    if(!possible)
    cout<<-1<<"\n";
    else
    cout<< s + 4 * max_fast_needed << "\n";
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