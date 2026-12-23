#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        string s;
        cin>>n>>s;
        vector<bool> can_be_broken(26, true);

    int i = 0;
    while (i < n) {
        int j = i;
        while (j < n && s[j] == s[i]) {
            j++;
        }
        int len = j - i;
        if (len % 2 != 0) {
            can_be_broken[s[i] - 'a'] = false;
        }
        i = j;
    }

    for (int c = 0; c < 26; ++c) {
        if (can_be_broken[c]) {
            cout << char('a' + c);
        }
    }
    cout << "\n";
    }
}
