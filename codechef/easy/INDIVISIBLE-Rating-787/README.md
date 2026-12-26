# INDIVISIBLE - Rating 787

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Indivisible

Alice thinks Bob has very weak math skills. Alice gave Bob three numbers $A, B,$ and $C$ and challenged him to find any **positive integer** $K$ **strictly less than** $100$ such that *none* of the three numbers are divisible by $K$.

Help Bob find one such integer $K$. Note that there can be multiple correct values for $K$, you need to output just one.

Under the given constraints, a valid $K$ will always exist.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- The first and only line of each test case contains three space-separated integers $A, B,$ and $C$.
### Output Format

For each test case, output on a new line **any** positive integer $K$ less than $100$ that does not divide any of $A, B,$ or $C$.

### Constraints
- $1 \leq T \leq 1000$
- $2 \leq A , B , C \leq 100$
### Sample 1:
Input
Output
```
3
2 3 4
5 7 10
3 6 9
```
```
5
4
10
```
### Explanation:

 **Test case $1$:** None of $2, 3,$ or $4$ are divisible by $5$.

 **Test case $2$:** None of $5, 7,$ or $10$ are divisible by $4$.

 **Test case $3$:** None of $3, 6,$ or $9$ are divisible by $10$.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T09:21:43.486Z  

```cpp
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a,b,c;
        cin>>a>>b>>c;
        for(int i=2;i<=100;i++)
        {
            if(a%i!=0&&b%i!=0&&c%i!=0)
            {
                cout<<i<<endl;
                break;
            }
        }
        
    }
}

```

---

[View on CodeChef](https://www.codechef.com/problems/INDIVISIBLE)