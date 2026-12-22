# MONEYDOUBLE - Rating 784

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Money Double

Chef's bank gives him a unique offer — at the end of each year, they offer Chef to either add $1000$ rupees to his bank account, or double the amount stored in his bank account.

Chef initially has $X$ rupees in his account. What is the maximum amount of money that Chef can accumulate after $Y$ years?

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- The first and only line of each test case contains $2$ space-separated integers $X$ and $Y$, as described in the statement.
### Output Format

For each test case, output on a new line one integer: the maximum amount of money which Chef can accumulate after $Y$ years.

### Constraints
- $1 \leq T \leq 10^5$
- $1 \leq X \leq 10^5$
- $1 \leq Y \leq 10$
### Sample 1:
Input
Output
```
3
10000 3
1 2
999 1

```
```
80000
2002
1999

```
### Explanation:

 **Test case $1$:** It is optimal to double the money at the end of each year.

 **Test case $2$:** It is optimal to take $1000$ rupees at the end of the first year and double the money next year.

 **Test case $3$:** It is optimal to take $1000$ Rupees at the end of the first year.

## Solution

**Language:** C++  
**Runtime:** 0.20 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T08:32:12.985Z  

```cpp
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

```

---

[View on CodeChef](https://www.codechef.com/problems/MONEYDOUBLE)