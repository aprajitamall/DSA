class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int>mp,cnt;
        for(int i=0;i<chars.size();i++)
        {
            mp[chars[i]]=limits[i];
        }
        int score=0;
        for(char ch:word)
            {
                if(mp.find(ch)!=mp.end())
                {
                    if(cnt[ch]<mp[ch])
                    {
                        score++;
                    }
                    cnt[ch]++;
                }
            }
        return score;
    }
};