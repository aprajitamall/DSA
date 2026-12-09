class Solution {
public:
    vector<int> concatWithReverse(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans=nums;
        vector<int>a=nums;
        reverse(a.begin(),a.end());
        ans.insert(ans.end(),a.begin(),a.end());
        return ans;
    }
};