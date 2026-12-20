class Solution {
  public:
    vector<int> decodeArray(vector<int> &presum) {
        // code here
        int n=presum.size();
        vector<int>ans;
        ans.push_back(presum[0]);
        for(int i=1;i<n;i++)
        {
            ans.push_back(presum[i]-presum[i-1]);
        }
        return ans;
    }
};