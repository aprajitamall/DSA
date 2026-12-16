#include <bits/stdc++.h>
using namespace std;

int solve_side(const vector<int>& a, const vector<int>& w) {
    int m = (int)a.size();
    if (m == 0) return 0;

    vector<int> ba(m + 2, 0), bw(m + 2, 1);
    for (int i = 0; i < m; ++i) {
        ba[i + 1] = a[i];
        bw[i + 1] = w[i];
    }

    int total_hops = 0;
    int last = 0;

    for (int i = 1; i < m + 2; ++i) {
        if (bw[i] == 1) {
            int mx = 0;
            for (int j = last + 1; j < i; ++j) {
                mx = max(mx, ba[j]);
            }
            if (mx > max(ba[last], ba[i])) {
                total_hops += 2;
            } else {
                total_hops += 1;
            }
            last = i;
        }
    }

    return total_hops - 1;
}

void solve() {
    int n;
    cin >> n;
    vector<int> p(n), b(n);
    int champ_pos = -1;

    for (int i = 0; i < n; ++i) {
        cin >> p[i];
        if (p[i] == n) champ_pos = i;
    }
    for (int i = 0; i < n; ++i) {
        cin >> b[i];
    }

    vector<int> left_a, left_w, right_a, right_w;
    for (int i = champ_pos - 1; i >= 0; --i) {
        left_a.push_back(p[i]);
        left_w.push_back(b[i]);
    }
    for (int i = champ_pos + 1; i < n; ++i) {
        right_a.push_back(p[i]);
        right_w.push_back(b[i]);
    }

    cout << solve_side(left_a, left_w) + solve_side(right_a, right_w) << "\n";
}


int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}
