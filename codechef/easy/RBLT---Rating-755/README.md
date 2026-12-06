# RBLT - Rating 755

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Balanced Lighting

Chef is getting his house ready for a party!

In an effort to improve illumination in the room, Chef has placed $N$ lights on his wall.
Each light must be given a color: either red or blue.

Some of the lights have colors that are already decided, while others aren't decided yet.
Specifically, you are given an array $C$ of length $N$, where:

- $C_i = 1$ means the color of the $i$-th light is red.
- $C_i = 2$ means the color of the $i$-th light is blue.
- $C_i = 0$ means the color of the $i$-th light is not yet decided. Chef can set this light to be either red or blue; but one of the two must be chosen: it is not allowed to leave this light uncolored.

Chef wants the lighting to be  *balanced*, meaning there should be an equal number of red and blue lights.
Is it possible to choose the colors of the as-yet-undecided lights in such a way that the resulting configuration is  *balanced* ?

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input. The first line of each test case contains a single integer $N$, the number of lights. The second line contains $N$ space-separated integers $C_1, C_2, \ldots, C_N$, denoting the initial states of the lights.
### Output Format

For each test case, output on a new line the answer: `Yes` if it's possible to achieve a balanced arrangement, and `No` otherwise.

Each character of the output may be printed in either uppercase or lowercase, i.e. the strings `NO`, `No`, `nO`, and `no` will all be treated as equivalent.

### Constraints
- $1 \leq T \leq 1000$
- $1 \leq N \leq 10$
- $0 \leq C_i \leq 2$
### Sample 1:
Input
Output

```
4
3
2 0 1
4
0 2 1 2
4
0 0 0 1
6
1 2 1 1 0 1

```

```
No
Yes
Yes
No
```

### Explanation:

 **Test case $1$:**  Only the second light is undecided. This means the possible configurations are $[2, 1, 1]$ and $[2, 2, 1]$. Neither one is  *balanced*, so it's impossible to obtain a  *balanced*  configuration.

 **Test case $2$:**  Only the first light is undecided. By setting it to red, Chef obtains the configuration $[1, 2, 1, 2]$ which is balanced.

 **Test case $3$:**  The first three lights are undecided. One way to obtain a balanced configuration here is, for example, to set the first two lights blue and the third one red; resulting in $[2, 2, 1, 1]$.

 **Test case $4$:**  The two possible configurations are $[1, 2, 1, 1, 1, 1]$ and $[1, 2, 1, 1, 2, 1]$, neither of which are balanced.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-06T14:22:41.908Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n;
    cin>>n;
    int c[n];
    int red = 0, blue = 0;

    for (int i = 0; i < n; i++)
    {
        cin >> c[i];
        if (c[i] == 1) red++;
        else if (c[i] == 2) blue++;
    }

    if (n % 2 == 0 && red <= n / 2 && blue <= n / 2)
        cout << "Yes\n";
    else
        cout << "No\n";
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

[View on CodeChef](https://www.codechef.com/problems/RBLT)