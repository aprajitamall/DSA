# DECDISC - Rating 781

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Decoration Discount

Chef wants to decorate his house a bit, so he decides to buy **exactly two** flower vases.

The shop he visits has $N$ flower vases, all arranged in a line. The price of the $i$-th vase is $A_i$. It's guaranteed that all $A_i$ are even.

If Chef buys vase number $i$, the price of vase number $i+1$ will be halved. No other discounts are available.

Find the minimum cost of buying **two different vases.** 

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input.
- The first line of each test case contains a single integer $N$ — the number of vases in the store.
- The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$ — the prices of the vases.
### Output Format

For each test case, output on a new line the answer: the minimum cost of buying two different vases.

### Constraints
- $1 \leq T \leq 100$
- $2 \leq N \leq 100$
- $2 \leq A_i \leq 100$
- Each $A_i$ is even.
### Sample 1:
Input
Output
```
3
4
10 14 18 8
4
10 18 14 8
5
12 18 2 28 16

```
```
17
18
14

```
### Explanation:

 **Test case $1$:** Chef should buy the first and second vases. Buying vase $1$ halves the price of vase $2$, so the overall cost is $10 + \frac{14}{2} = 10+7 = 17$.

 **Test case $2$:** Chef should buy the first and fourth vases. Buying the first vase halves the price of vase $2$, making it $\frac{18}{2} = 9$ — but it's still cheaper to buy the fourth vase with a cost of $8$ instead.

 **Test case $3$:** Chef should buy the first and third vases, for a cost of $12+2 = 14$.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-20T07:48:06.485Z  

```cpp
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

```

---

[View on CodeChef](https://www.codechef.com/problems/DECDISC)