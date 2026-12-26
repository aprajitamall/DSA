class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(),bulbs.end());
        vector<int>ans;
       int n=bulbs.size();
       int i=0;
       while(i<n)
       {
        int j=i;
        while(j<n&& bulbs[j]==bulbs[i])
        {
            j++;
        }
        if((j-i)%2==1)
        {
            ans.push_back(bulbs[i]);
        }
        i=j;
       }
       return ans;
    }
};