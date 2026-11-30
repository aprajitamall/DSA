# CAKEHALF - Rating 753

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Let Me Eat Cake!

Alice and Bob both bought a full cake each.
Alice's cake has $A$ slices, and Bob's cake has $B$ slices.

Alice will be unhappy if she has  *strictly less*  slices than Bob does. Similarly, Bob will be unhappy if he has strictly less slices than Alice does.

Charlie doesn't want either of his friends to be unhappy, so he proposes a solution: while either Alice or Bob are unhappy, he will attempt to restore happiness by eating half the remaining slices (rounded up) of whoever has  **more**  of them.
For example,

- If $A = 8$ and $B = 5$, Charlie will eat half of Alice's slices, which is $\frac{8}{2} = 4$ slices.
- If $A = 2$ and $B = 5$, Charlie will eat half of Bob's slices, which is $\frac{5}{2}$ slices - rounded up, this is $3$ slices.

How many slices of cake will Charlie eat in total?
The sample tests below have an explained example.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- The first and only line of input contains two space-separated integers $A$ and $B$: Alice's and Bob's initial number of slices.
### Output Format

For each test case, output on a new line the number of slices of cake Charlie will eat.

### Constraints
- $1 \leq T \leq 10^4$
- $1 \leq A, B \leq 100$
### Sample 1:
Input
Output

```
4
10 8
13 13
28 100
3 14

```

```
14
0
122
11
```

### Explanation:

 **Test case $1$:**  Initially, Alice has $10$ slices and Bob has $8$. Charlie will do the following:

- Alice has more slices, so Charlie will eat $\frac{10}{2} = 5$ of them. Now, Alice has $5$ slices and Bob has $8$.
- Bob has more slices, so Charlie will eat $\frac{8}{2} = 4$ of them. Now, Alice has $5$ slices and Bob has $4$.
- Alice has more slices, so Charlie will eat $\frac{5}{2}$ of them. This rounds up to $3$. Alice is left with $2$ slices, and Bob with $4$.
- Charlie will eat half of Bob's slices, which is $\frac{4}{2} = 2$. Alice and Bob both have $2$ slices now, so neither is unhappy.

Charlie ate a total of $5+4+3+2 = 14$ slices.

 **Test case $2$:**  Neither Alice nor Bob are unhappy since $A = B$, so Charlie doesn't get to eat anything.

 **Test case $4$:**  Charlie will first eat $7$ slices from Bob, leaving him with $7$.
Then, he'll eat $4$ slices from Bob again, after which Alice and Bob both have $3$ slices.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-30T16:25:42.814Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a,b;
        cin>>a>>b;
        int n=0;
        
        while(a!=b)
        {
            if(a>b)
            {
              n+=ceil(a/2.0);
              a=a/2;
            }
            else if(b>a)
            {
                n+=ceil(b/2.0);
                b=b/2;
            }
            
        }
        cout<<n<<endl;
    }
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CAKEHALF)