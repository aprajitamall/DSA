# PHOTOSHT

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Photoshoot

$N$ students with heights $1, 2, \ldots, N$ are lining up in a row for their class photo.
The positions in the row are numbered $1$ to $N$ from left to right.

The photographer wants everyone to look centered: for  **every**  student, the number of taller students standing to their left and the number of taller students standing to their right must differ by  **at most $1$.** 

Some students are fussy and insist on standing at a particular position. This is described by an array $A$ of length $N$:

- if $A_i = 0$, nobody insists on standing at position $i$;
- if $A_i \gt 0$, the student with height $A_i$ insists on standing at position $i$.

Find an arrangement that satisfies the photographer and every fussy student, or report that none exists.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input. The first line of each test case contains a single integer $N$ — the number of students. The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$.
### Output Format

For each test case, output on a new line:

- $-1$, if there is no valid arrangement;
- otherwise, $N$ space-separated integers — the heights of the students standing at positions $1, 2, \ldots, N$.

If there are multiple valid arrangements, you may output any of them.

### Constraints
- $1 \leq T \leq 10^4$
- $1 \leq N \leq 4 \cdot 10^5$
- $0 \leq A_i \leq N$
- All positive values $A_i$ are distinct.
- The sum of $N$ over all test cases does not exceed $4 \cdot 10^5$.
### Sample 1:
Input
Output

```
3
4
0 1 0 3
3
0 0 0
5
0 0 0 0 2

```

```
4 1 2 3
3 1 2
-1

```

### Explanation:

 **Test case 1:**  For the students $4, 1, 2, 3$ (from left to right), the numbers of taller students on their left and on their right are $(0, 0)$, $(1, 2)$, $(1, 1)$ and $(1, 0)$. Each pair differs by at most $1$, and students $1$ and $3$ stand at positions $2$ and $4$, as requested.

 **Test case 2:**  For the students $3, 1, 2$, the numbers of taller students on their left and on their right are $(0, 0)$, $(1, 1)$ and $(1, 0)$.

 **Test case 3:**  It can be shown that no valid arrangement exists.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-02T14:49:28.252Z  

```c_cpp
#include <iostream>
#include <vector>
#include <deque>

using namespace std;

void solve() {
    int n;
    if (!(cin >> n)) return;
    
    vector<int> a(n + 1);
    vector<int> pos(n + 1, 0);
    vector<bool> fixed(n + 1, false);
    
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        if (a[i] > 0) {
            pos[a[i]] = i;
            fixed[i] = true;
        }
    }
    
    deque<int> L, R;
    int mid = (n + 1) / 2;
    for (int i = 1; i <= mid; ++i) L.push_back(i);
    for (int i = mid + 1; i <= n; ++i) R.push_back(i);
    
    vector<int> ans(n + 1, 0);
    
    for (int h = 1; h <= n; ++h) {
        while (L.size() > R.size() + 1) {
            R.push_front(L.back());
            L.pop_back();
        }
        while (L.size() < R.size()) {
            L.push_back(R.front());
            R.pop_front();
        }
        
        int m = n - h + 1;
        int cand1 = L.back();
        int cand2 = (m % 2 == 0 && !R.empty()) ? R.front() : -1;
        
        if (pos[h] != 0) {
            if (pos[h] == cand1) {
                ans[cand1] = h;
                L.pop_back();
            } else if (pos[h] == cand2) {
                ans[cand2] = h;
                R.pop_front();
            } else {
                cout << -1 << "\n";
                return;
            }
        } else {
            if (!fixed[cand1]) {
                ans[cand1] = h;
                L.pop_back();
            } else if (cand2 != -1 && !fixed[cand2]) {
                ans[cand2] = h;
                R.pop_front();
            } else {
                cout << -1 << "\n";
                return;
            }
        }
    }
    
    for (int i = 1; i <= n; ++i) {
        cout << ans[i] << (i == n ? "" : " ");
    }
    cout << "\n";
}

int main() {
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    
    return 0;
}


```

---

[View on CodeChef](https://www.codechef.com/problems/PHOTOSHT)