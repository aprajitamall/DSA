class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        int m=operations.size();
        unordered_map<int,int>mp;
        vector<int>ans=nums;
        for(int i=0;i<n;i++)
        {
           mp[ans[i]]=i;
        }
        for(int i=0;i<m;i++)
        {
            int idx=mp[operations[i][0]];
            ans[idx]=operations[i][1];
            mp[operations[i][1]]=idx;
        }
        return ans;
    }
};