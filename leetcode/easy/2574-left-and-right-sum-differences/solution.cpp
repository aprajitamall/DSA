class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n=nums.size();
        int l[n],r[n];
        vector<int>ans(n);
        for(int i=0;i<n;i++)
        {
           if(i==0)
           l[i]=0;
           else
           l[i]=l[i-1]+nums[i-1];
        }
        for(int i=n-1;i>=0;--i)
        {
           if(i==n-1)
           r[i]=0;
           else
           r[i]=r[i+1]+nums[i+1];
        }
        for(int i=0;i<n;i++)
        {
           ans[i]=abs(l[i]-r[i]);
        }
        return ans;
    }
};