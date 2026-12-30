#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    
    vector<int> a(n + 1);
    vector<int> votes(n + 1, 0);
    
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        votes[a[i]]++;
    }
    
    int max1 = 0;
    for (int i = 1; i <= n; ++i) {
        max1 = max(max1, votes[i]);
    }
    
    int count_max1 = 0;
    for (int i = 1; i <= n; ++i) {
        if (votes[i] == max1) {
            count_max1++;
        }
    }
    
    int generous_count = 0;
    for (int i = 1; i <= n; ++i) {
        if (votes[i] == max1) {
            if (count_max1 == 1) {
                generous_count++;
            } else if (count_max1 == 2 && votes[a[i]] == max1) {
                generous_count++;
            }
        }
    }
    
    cout << generous_count << "\n";
}

int main() {
   
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}

