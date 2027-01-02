class Solution {
  public:
    int countSubarrays(vector<int>& arr, int l, int r) {
        // code here
        int n = arr.size();
                long long ans = 0;
                int lastInvalid = -1;
                int lastValid = -1;

                for (int i = 0; i < n; i++) {
                    if (arr[i] > r) {
                        lastInvalid = i;
                        lastValid = -1;
                    } else if (arr[i] >= l) {
                        lastValid = i;
                    }

                    if (lastValid != -1) {
                        ans += lastValid - lastInvalid;
                    }
                }

                return ans;
    }
};