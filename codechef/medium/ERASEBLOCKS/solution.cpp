#include <bits/stdc++.h>
using namespace std;
void solve()
{
    long long n;
    string s;
    cin>>n>>s;
    vector<long long> block_lengths;
    for (int i = 0; i < n; ) {
        int j = i;
        while (j < n && s[j] == s[i]) {
            j++;
        }
        block_lengths.push_back(j - i);
        i = j;
    }

    long long total_substrings = n * (n + 1) / 2;
    long long losing_substrings = 0;
    long long sum_mod[3] = {0, 0, 0};

    for (int j = 0; j < (int)block_lengths.size(); ++j) {
        int target_mod = (j - 1 + 3) % 3;
        losing_substrings += block_lengths[j] * sum_mod[target_mod];
        sum_mod[j % 3] += block_lengths[j];
    }

    cout << total_substrings - losing_substrings << "\n";
    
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
