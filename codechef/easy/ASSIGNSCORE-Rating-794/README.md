# ASSIGNSCORE - Rating 794

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Assignment Score

Chef has a total of $N + 1$ assignments. He knows his score on the first $N$ of them, and he is now working on his last assignment. His scores in the first $N$ assignment are $A_1, A_2, ..., A_N$. Each of them are graded out of $100$ marks, and his total marks is just a sum of all his $N + 1$ assignment marks.

Chef is now worried about he might fail in his course. He will fail if he scores less than $50\%$ of the total marks. Can you help Chef find what is the minimum score he needs to get to not fail? It may be impossible for Chef to pass, output $-1$ then.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of multiple lines of input.
- The first line contains $N$ - the number of completed assignments
- The second line contains $N$ integers - $A_1, A_2, ...., A_N$ - the scores on those assignments
### Output Format

For each test case, output on a new line

- The minimum score needed on the $N + 1$'th assignment for Chef to pass, if it possible for him to pass
- $-1$ if it is impossible for Chef to pass
### Constraints
- $1 \le T \le 100$
- $1 \le N \le 100$
- $0 \le A_i \le 100$
### Sample 1:
Input
Output
```
4
1
67
2
53 32
3
0 0 0
2
100 100

```
```
33
65
-1
0
```
### Explanation:

 **Test Case 1** : Chef needs atleast $50 \%$, i.e. $0.5 * 200 = 100$ marks to pass. He has $67$ marks, hence he needs $33$ marks more.

 **Test Case 3** : Even if Chef gets $100$, he will only have $25 \%$ marks. Hence, it is impossible for Chef to pass.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2027-01-02T07:12:41.327Z  

```cpp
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
        vector<int>a(n);
        int sum=0;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
            sum+=a[i];
        }
         long long target = 50LL * (n + 1);
        long long needed = target - sum;

        if (needed > 100) {
            cout << -1 << '\n';
        } else if (needed < 0) {
            cout << 0 << '\n';
        } else {
            cout << needed << '\n';
        }
    
}
}

```

---

[View on CodeChef](https://www.codechef.com/problems/ASSIGNSCORE)