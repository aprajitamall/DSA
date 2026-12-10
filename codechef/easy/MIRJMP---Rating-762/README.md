# MIRJMP - Rating 762

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Mirror Jump

There are $N$ points on the number line, labeled $1$ to $N$ from left to right.
Chef is initially standing at point $K$.

Chef's goal is to reach point $N$. To do this, he can perform the following types of moves:

- Move one step left - that is, if he is currently at point $X$, he can move to point $X-1$.
- Move one step right - that is, if he is currently at point $X$, he can move to point $X+1$.
- Mirror his position about the segment $[1, N]$. This means, if he is currently at point $X$, he will instantly move to point $N+1-X$.

The three types of moves can each be performed however many times he likes, and in any order.
Chef's position must lie in $[1, N]$ at all times.

Find the  **minimum**  number of moves needed for Chef to reach point $N$, starting at $K$.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- The first and only line of input will contain two space-separated integers $N$ and $K$.
### Output Format

For each test case, output on a new line the minimum number of moves Chef needs to reach point $N$.

### Constraints
- $1 \leq T \leq 210$
- $1 \leq N \leq 20$
- $1 \leq K \leq N$
### Sample 1:
Input
Output

```
4
10 6
10 3
7 1
3 3

```

```
4
3
1
0

```

### Explanation:

 **Test case $1$:**  Chef starts at $K = 6$ and wants to reach position $N = 10$.
The fastest way is to just move one step to the right four times.

 **Test case $2$:**  Chef starts at $K = 3$ and wants to reach position $10$.
This can be done in three moves, one method is as follows:

- Move one step left. Chef's position is now $2$.
- Mirror his position. Chef's position is now $N-2+1 = 10-2+1 = 9$.
- Move one step right. Chef's position is now $10$.

 **Test case $3$:**  Chef is at position $1$.
If he mirrors his position, he will immediately end up at position $N$. So, the answer is $1$.

 **Test case $4$:**  $N = K$, so Chef is already at his target position. No moves are needed.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-10T16:58:09.878Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;
        cout<<min(n-k,k)<<"\n";
    }
}

```

---

[View on CodeChef](https://www.codechef.com/problems/MIRJMP)