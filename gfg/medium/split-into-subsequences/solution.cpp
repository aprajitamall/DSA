class Solution {
  public:
    int minDecreasingSub(vector<int>& A) {
        // code here
        vector<int> tops; 

           for (int card : A) {
               
               auto it = upper_bound(tops.begin(), tops.end(), card);

               if (it == tops.end()) {
                  
                   tops.push_back(card);
               } else {
                
                   *it = card;
               }
           }

           return tops.size(); 
    }
};