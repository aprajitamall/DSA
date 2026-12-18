class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
          int charcount[26]={0};
          for(char c:chars)
          {
            charcount[c-'a']++;
          }
          int total=0;
          for(string &word:words)
          {  bool good=true;
            if(word.length()>chars.length())
            continue;
            int wordcount[26]={0};
            for(char c:word)
            {   
                int idx=c-'a';
                wordcount[idx]++;
                if(wordcount[idx]>charcount[idx])
                {
                    good=false;
                    break;
                }
            }
            if(good)
            {
                total+=word.length();
            }
          }
          return total;
            }
};