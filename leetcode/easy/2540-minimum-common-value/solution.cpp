class Solution {
public:
    int getCommon(vector<int>& nums1, vector<int>& nums2) {

       unordered_set<int>s(nums1.begin(),nums1.end());
       for(int n:nums2)
       {
        if(s.count(n))
        return n;
       }
       return -1;
    }
};