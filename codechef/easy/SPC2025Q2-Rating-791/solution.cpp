#include <bits/stdc++.h>
using namespace std;
void solve()
{
     int n,k,p;
        cin>>n>>k>>p;
        
        int total_sum = 0;
        int max_chair = 0;
        
        for (int i = 0; i < n; i++) {
            int a;
            cin >> a;
            total_sum += a;
            max_chair = max(max_chair, a);
        }
        
        int ved_height = k + max_chair;
        int varun_height = p + (total_sum - max_chair);
        
        if (ved_height > varun_height) {
            cout << "Ved\n";
        } else if (varun_height > ved_height) {
            cout << "Varun\n";
        } else {
            cout << "Equal\n";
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
