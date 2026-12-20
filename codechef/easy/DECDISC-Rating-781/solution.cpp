#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n;
    cin>>n;
    vector<int>a(n);
    int min_a=INT_MAX;
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int ans = a[0] + a[1];

		for (int i = 0; i < n; i++) {
			if (i + 1 < n) {
				int adj_cost = a[i] + a[i + 1] / 2;
				if (adj_cost < ans) {
					ans = adj_cost;
				}
			}
			for (int j = i + 1; j < n; j++) {
				int pair_cost = a[i] + a[j];
				if (pair_cost < ans) {
					ans = pair_cost;
				}
			}
		}

		cout << ans << "\n";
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
