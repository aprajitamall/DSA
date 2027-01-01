# FLOW008 - Rating 776

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Helping Chef

Write a program, which takes an integer **N** and if the number is less than 10 then display "Thanks for helping Chef!" otherwise print "-1".

### Input Format

The first line contains an integer **T**, total number of testcases. Then follow **T** lines, each line contains an integer **N**.

### Output Format

For each test case, output the given string or -1 depending on conditions, in a new line.

### Constraints
- 1 **≤** **T** **≤** 1000
- -20 **≤** **N** **≤** 20
### Sample 1:
Input
Output
```
3 
1
12
-5

```
```
Thanks for helping Chef!
-1
Thanks for helping Chef!

```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2027-01-01T14:41:59.304Z  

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
        if(n<10)
        {
            cout<<"Thanks for helping Chef!"<<endl;
        }
        else
        cout<<-1<<endl;
    }
}

```

---

[View on CodeChef](https://www.codechef.com/problems/FLOW008)