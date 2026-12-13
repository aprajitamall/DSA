class Solution {
    private:
    int getdigitSum(long long x)
    {
        x=abs(x);
        int sum=0;
        while(x>0)
        {
            sum+=x%10;
            x/=10;
            
        }
        return sum;
    }
public:
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        d=max(1,d);
        long long ans=0;
        int freq[200]={0};
        for(int j=d;j<n;j++)
        {
            int ls= getdigitSum(nums[j-d]);
            freq[ls]++;
            int rs=getdigitSum(nums[j]);
            ans+=freq[rs];
        }
        return ans;
    }
};