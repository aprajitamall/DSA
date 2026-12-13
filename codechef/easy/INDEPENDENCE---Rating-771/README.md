# INDEPENDENCE - Rating 771

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Independence Day 101

On the occasion of Independence Day, Chef wants to design a new flag for the country of Chefland.

He has some equal-sized strips in three different colors and needs to arrange them in a line so that no two adjacent strips share the same color.

Given that Chef has $A$ orange strips, $B$ white strips, and $C$ green strips, determine if it is possible to design such a flag using all the strips.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of three space-separated integers $A, B,$ and $C$ — the number of strips of orange, white, and green color respectively.
### Output Format

For each test case, output on a new line, `YES`, if it is possible to design a flag using all the strips such that no two adjacent strips share the same color. Otherwise, print `NO`.

You may print each character of the string in uppercase or lowercase (for example, the strings `YES`, `yEs`, `yes`, and `yeS` will all be treated as identical).

### Constraints
- $1 \leq T \leq 1000$
- $1 \leq A, B, C \leq 10$
### Sample 1:
Input
Output

```
3
1 1 1
2 3 10
2 3 4

```

```
YES
NO
YES

```

### Explanation:

Let $O, W,$ and $G$ denote one orange, white, and green strip respectively.

 **Test case $1$:**  Consider the flag $OWG$ where all strips are used and no two adjacent strips have the same color.

 **Test case $2$:**  It can be shown that Chef cannot design a flag with all the strips.

 **Test case $3$:**  Consider the flag $GWGOWGOWG$ where all strips are used and no two adjacent strips have the same color.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-13T03:21:07.407Z  

```c_cpp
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
        int mxx=max({a,b,c});
        int total=a+b+c;
        if(mxx<=total-mxx+1)
        cout<<"yes\n";
        else 
        cout<<"no\n";
    }
}

```

---

[View on CodeChef](https://www.codechef.com/problems/INDEPENDENCE)