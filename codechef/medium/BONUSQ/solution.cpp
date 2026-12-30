#include<bits/stdc++.h>
using namespace std;
void solve()
{
    int n,m,k;
    cin>>n>>m>>k;
    vector<string>s(n);
    vector<int> initial_scores(n,0);
    for(int i=0;i<n;i++)
    {
        cin>>s[i];
        for(char c:s[i])
        {
            if(c=='1')
            initial_scores[i]++;
        }
    }
     int max_passed = 0;
    
    for (int j = 0; j < m; ++j) {
        int current_passed = 0;
        for (int i = 0; i < n; ++i) {
            int final_score = initial_scores[i] + (s[i][j] == '0' ? 1 : 0);
            if (final_score >= k) {
                current_passed++;
            }
        }
        max_passed = max(max_passed, current_passed);
    }
    
    cout << max_passed << "\n";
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
