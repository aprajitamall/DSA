# Find Words That Can Be Formed by Characters

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given an array of strings `words` and a string `chars`.

A string is **good** if it can be formed by characters from `chars` (each character can only be used once for **each** word in `words`).

Return *the sum of lengths of all good strings in words*.

 

Original
C++
 **Example 1:** 

```
Input: words = ["cat","bt","hat","tree"], chars = "atach"
Output: 6
Explanation: The strings that can be formed are "cat" and "hat" so the answer is 3 + 3 = 6.

```

 **Example 2:** 

```
Input: words = ["hello","world","leetcode"], chars = "welldonehoneyr"
Output: 10
Explanation: The strings that can be formed are "hello" and "world" so the answer is 5 + 5 = 10.

```

 

 **Constraints:** 

- `1 <= words.length <= 1000`
- `1 <= words[i].length, chars.length <= 100`
- `words[i]` and `chars` consist of lowercase English letters.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 18.9 MB (beats 91.46%)  
**Submitted:** 2026-12-18T18:20:09.294Z  

```cpp
class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
          int charcount[26]={0};
          for(char c:chars)
          {
            charcount[c-'a']++;
          }
          int total=0;
          for(string &word:words)
          {  bool good=true;
            if(word.length()>chars.length())
            continue;
            int wordcount[26]={0};
            for(char c:word)
            {   
                int idx=c-'a';
                wordcount[idx]++;
                if(wordcount[idx]>charcount[idx])
                {
                    good=false;
                    break;
                }
            }
            if(good)
            {
                total+=word.length();
            }
          }
          return total;
            }
};
```

---

[View on LeetCode](https://leetcode.com/problems/find-words-that-can-be-formed-by-characters/)