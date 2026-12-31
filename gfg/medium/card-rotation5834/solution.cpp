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
