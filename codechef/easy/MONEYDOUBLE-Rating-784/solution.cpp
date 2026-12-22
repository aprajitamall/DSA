#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
       long long x, y;
    cin >> x >> y;
    
    for (int i = 0; i < y; ++i) {
        x = max(x + 1000, x * 2);
    }
    
    cout << x << "\n";

    }
}
