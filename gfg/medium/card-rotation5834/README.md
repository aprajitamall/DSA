# Initial Arrangement of Cards

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given **n** cards numbered from **1** to **n**, find an initial arrangement of these cards such that the following process removes the cards in the order 1, 2, 3, …, n.

Do the following for every number k from 1 to n:

- Move the first k cards one at a time. Each time, take the card from the front and place it at the back of the deck.
- After performing these k moves, remove the card at the front of the deck.
- The removed card must be equal to k. If it is, continue to the next value of k. Otherwise, the arrangement is invalid.

Return the initial arrangement of the cards.

 **Note:** Exactly one valid arrangement exists for every n.

 **Examples:** 

```
Input: n = 4
Output: [2, 1, 4, 3]
Explanation:
We initially have [2, 1, 4, 3]
Step1, we move the first card to the end. Deck now is: [1, 4, 3, 2]
Step2, we get 1. Hence we remove it. Deck now is: [4, 3, 2]
Step3, we move the 2 front cards one by one to the end ([4, 3, 2] -> [3, 2, 4] -> [2, 4, 3]). Deck now is: [2, 4, 3]
Step4, we get 2. Hence we remove it. Deck now is: [4, 3]
Step5, we move the first 3 cards, [4, 3] -> [3, 4] -> [4, 3] -> [3, 4]. Deck now is: [3, 4] 
Step6, we get 3. Hence we remove it. Deck now is: [4]. Finally, we're left with a single card and thus, we stop. 
``` ```
Input: n = 3
Output: [3, 1, 2]
Explanation:
We initially have [3, 1, 2]
Step1, we move the first card to the end. Deck now is: [1, 2, 3]
Step2, we get 1. Hence we remove it. Deck now is: [2, 3]
Step3, we move the 2 front cards one by one to the end ([2, 3] -> [3, 2] -> [2, 3]). Deck now is: [2, 3]
Step4, we get 2. Hence we remove it. Deck now is: [3]. Finally, we're left with single card and thus, we stop.
```

## Solution

**Language:** C++  
**Runtime:** 0.16 s  
**Memory:** N/A  
**Submitted:** 2026-12-31T17:32:02.475Z  

```cpp
class Solution {
  public:
    vector<int> rotation(int n) {
        vector<int> bit(n + 1, 0);
        auto add = [&](int idx, int val) {
            for (; idx <= n; idx += idx & -idx) bit[idx] += val;
        };

        for (int i = 1; i <= n; i++) add(i, 1);

        int max_pw = 1;
        while ((max_pw << 1) <= n) max_pw <<= 1;

        auto find_kth = [&](int k) {
            int idx = 0;
            for (int pw = max_pw; pw > 0; pw >>= 1) {
                if (idx + pw <= n && bit[idx + pw] < k) {
                    idx += pw;
                    k -= bit[idx];
                }
            }
            return idx + 1;
        };

        vector<int> ans(n);
        int rem = n;
        int cur = 0;

        for (int card = 1; card <= n; card++) {
            int target = (cur + card) % rem + 1;
            int pos = find_kth(target);
            ans[pos - 1] = card;
            add(pos, -1);
            rem--;
            cur = target - 1;
        }

        return ans;
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/card-rotation5834/1)