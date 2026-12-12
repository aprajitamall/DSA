class Solution {
public:
    long long findTheArrayConcVal(vector<int>& nums) {
       long long ans=0;
        int left=0,right=nums.size()-1;
        while(left<right)
        {
            long long pow10=10;
            while(nums[right]>=pow10)
            {
                pow10*=10;
            }
            ans+=nums[left]*pow10+nums[right];
            left++;
            right--;
            
        }
        if(left==right)
        ans+=nums[left];
        return ans;
    }
};