class Solution {
  public:
    long long modPow(long long base, long long exp, long long mod) {
        long long res = 1;
        base %= mod;
        while (exp > 0) {
            if (exp & 1) res = (res * base) % mod;
            base = (base * base) % mod;
            exp >>= 1;
        }
        return res;
    }

    int findNthTerm(int n, vector<int>& arr) {
        const long long MOD = 1000000007LL;
        int k = arr.size();
        if (n < k) return arr[n] % MOD;

        vector<long long> ans(n + 1);
        long long prod = 1;

        for (int i = 0; i < k; i++) {
            ans[i] = arr[i] % MOD;
            prod = (prod * ans[i]) % MOD;
        }

        for (int i = k; i <= n; i++) {
            ans[i] = prod;
            prod = (prod * ans[i]) % MOD;
            prod = (prod * modPow(ans[i - k], MOD - 2, MOD)) % MOD;
        }

        return ans[n];
    }
};
