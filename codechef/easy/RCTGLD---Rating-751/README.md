# RCTGLD - Rating 751

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Rectangled

Chef loves rectangles and he wants to draw one with the largest area possible, but the problem is that his pen has only enough ink left to draw a total of $N$ unit length of line.

Help him find the largest area of a rectangle which he can draw if he wants to draw  **rectangles with integral sides only**.

 **Note**  that he does  **NOT**  need to finish all the ink.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of a single integer $N$ on a new line, denoting the ink left.
### Output Format

For each test case, output on a new line the area of the largest rectangle Chef can draw.

### Constraints
- $1 \leq T \leq 100$
- $1 \leq N \leq 10^3$
### Sample 1:
Input
Output

```
3
8
1
15

```

```
4
0
12

```

### Explanation:

 **Test case 1:**  The maximum area Chef can get by drawing a rectangle is $4$, by drawing a rectangle whose length and breadth are both $2$ units, using up all his ink left.

 **Test case 2:**  There is not enough ink to draw any rectangle.

 **Test case 3:**  The maximum area Chef can get by drawing a rectangle is $12$, by drawing a rectangle whose length is $4$ and breadth is $3$.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-29T18:03:41.639Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int s=n/2;
        int l=s/2;
        int w=s-l;
        cout<<l*w<<endl;
    }
}

```

---

[View on CodeChef](https://www.codechef.com/problems/RCTGLD)