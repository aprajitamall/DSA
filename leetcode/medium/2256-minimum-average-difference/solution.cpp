class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int n=nums.size();
        int j=0;
        long long minavg=LLONG_MAX;
        int idx=0;
        
        
        long long fp=0, sp=0;
        for(int i=0;i<n;i++) {
            sp+=nums[i];
        }
        
        while(j<n)
        {    
            
            fp += nums[j];
            sp -= nums[j];
            
            long long rightavg=(j==n-1)?0:sp/(n-j-1);
            long long total=abs(fp/(j+1)-rightavg);
            
            if(total<minavg)
            {
                minavg=total;
                idx=j;
            }
            j++;
        }
        return idx;
    }
};
