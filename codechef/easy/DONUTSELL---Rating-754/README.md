# DONUTSELL - Rating 754

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Selling Donuts

Chef owns a donut shop, which sells $N$ different types of donuts, numbered from $1$ to $N$.

Today, he baked $A_i$ donuts of the $i$-th type.

$M$ customers will visit the shop. The $i$-th customer wants to buy  **exactly one**  donut of type $B_i$.
If Chef has no remaining donuts of type $i$, the $i$-th customer will become sad.

How many customers will become sad?

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of three lines of input. The first line of each test case contains two space-separated integers $N$ and $M$ — the number of donut types and the number of customers. The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$, the number of each type of donut that Chef has. The third line contains $M$ space-separated integers $B_1, B_2, \ldots, B_M$, denoting the types of donuts the $M$ customers want.
### Output Format

For each test case, output on a new line a single integer: the number of customers who will become sad.

### Constraints
- $1 \leq T \leq 100$
- $1 \leq N \leq 100$
- $1 \leq M \leq 100$
- $0 \leq A_i \leq 100$
- $1 \leq B_i \leq N$
### Sample 1:
Input
Output

```
3
4 3
1 2 0 2
1 3 1
4 5
5 2 3 1
2 2 1 4 3
2 6
2 1
1 2 1 2 1 2

```

```
2
0
3

```

### Explanation:

 **Test case $1$:**  The number of donuts are initially $[1, 2, 0, 2]$. The customers behave as follows:

- $B_1 = 1$, so customer 1 wants a type-$1$ donut. That's available, so he will be satisfied. With one type-$1$ donut gone, there are now $0$ type-$1$ donuts available. The number of donuts are $[0, 2, 0, 2]$.
- $B_2 = 3$, so customer 2 wants a type-$3$ donut. That's not available ($A_3 = 0$), so he will be sad. The number of donuts are $[0, 2, 0, 2]$.
- $B_3 = 1$, so customer 1 wants a type-$1$ donut. That's no longer available since the first customer bought the last type-$1$ donut. So, he will be sad.

In the end, two customers are sad.

 **Test case $2$:**  All the customers will receive the donuts they want.

 **Test case $3$:**  The first three customers will receive the donuts they want, but the last three customers will be sad.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-01T16:35:01.960Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n, m;
    cin >> n >> m;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    int sad = 0;
    for (int i = 0; i < m; ++i) {
        int b;
        cin >> b;
        if (a[b] > 0) {
            a[b]--;
        } else {
            sad++;
        }
    }
    cout << sad << "\n";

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

```

---

[View on CodeChef](https://www.codechef.com/problems/DONUTSELL)