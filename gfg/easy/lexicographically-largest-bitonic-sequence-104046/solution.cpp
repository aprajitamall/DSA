class Solution {
  public:
    vector<int> bitonicArray(int n, int l, int r) {
        // code here
        if (n > (r - l) * 2 + 1) {
                   return {-1};
               }

               int decreasingCount = min(n - 1, r - l + 1);
               int increasingCount = n - 1 - decreasingCount;

               vector<int> res;
               res.reserve(n);

               while (increasingCount > 0) {
                   res.push_back(r - 1 - increasingCount);
                   increasingCount--;
               }

               res.push_back(r - 1);

               for (int i = r; i >= l && decreasingCount > 0; i--) {
                   res.push_back(i);
                   decreasingCount--;
               }

               return res;
    }
};