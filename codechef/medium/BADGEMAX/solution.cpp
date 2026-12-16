#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n;
    cin>>n;
    vector<int>freq(n+1,0);
    for(int i=0;i<n;i++)
    {
        int a;
        cin>>a;
        freq[a]++;
    }
    int base_anonymous=0;
    int singles=0;
    for (int i = 1; i <= n; ++i) {
        if (freq[i] >= 2) {
            base_anonymous += freq[i];
        } else if (freq[i] == 1) {
            singles++;
        }
    }

    if (singles >= 2) {
        cout << base_anonymous + 2 << "\n";
    } else if (singles == 1) {
        cout << base_anonymous + 1 << "\n";
    } else {
        cout << base_anonymous << "\n";
    }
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