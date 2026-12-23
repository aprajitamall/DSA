#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a,b,d;
        cin>>a>>b>>d;
        long long dist = abs(a - b);

    if (d < dist) {
        cout << 0 << "\n";
    } else if (d == dist) {
        cout << dist + 1 << "\n";
    } else {
        if ((d - dist) % 2 == 0) {
            cout << 2 << "\n";
        } else {
            cout << 0 << "\n";
        }
    }
    }
}
