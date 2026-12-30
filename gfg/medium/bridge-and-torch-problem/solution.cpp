class Solution {
  public:
    int minTime(vector<int>& times) {
        // code here
        sort(times.begin(), times.end());
            int n = times.size();
            int total = 0;

            while (n > 3) {
                int option1 = times[0] + 2 * times[1] + times[n - 1];
                int option2 = 2 * times[0] + times[n - 2] + times[n - 1];
                total += min(option1, option2);
                n -= 2;
            }

            if (n == 3) {
                total += times[0] + times[1] + times[2];
            } else if (n == 2) {
                total += times[1];
            } else if (n == 1) {
                total += times[0];
            }

            return total;
    }
};