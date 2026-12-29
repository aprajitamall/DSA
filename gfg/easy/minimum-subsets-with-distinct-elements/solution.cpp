class Solution {
  public:
    int minSubsets(vector<int>& arr) {
        // code here
        map<int ,int>mp;
        for(int i=0;i<arr.size();i++)
        {
            mp[arr[i]]++;

        }
        int min_s=0;
        for(auto a:mp)
        {
           min_s=max(min_s,a.second); 
        }
        return min_s;
    }
};