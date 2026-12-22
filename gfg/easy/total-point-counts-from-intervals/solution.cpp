class Solution {
  public:
    vector<int> pointCounts(int n, vector<vector<int>> &intervals) {
        // code here
        vector<long long>diff(n+1,0);
        for(int i=0;i<intervals.size();i++)
        {
            int l=intervals[i][0];
            int r=intervals[i][1];
            int val=intervals[i][2];
            
            diff[l]+=val;
            if(r+1<n)
            diff[r+1]-=val;
        }
        vector<int>ans(n);
        long long currentSum=0;
        for(int i=0;i<n;i++)
        {
            currentSum+=diff[i];
            ans[i]=currentSum;
        }
        return ans;
    }
};