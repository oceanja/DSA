class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {

        // Input: word = "aabbc", chars = "abc", limits = [2,1,3] - 1+ 1+

         unordered_map<char,int> mpp;

         int score=0;

         for(int i=0;i<word.size();i++){

            mpp[word[i]]++;

         }

         for(int i=0;i<limits.size();i++){
            score += min(limits[i], mpp[chars[i]]);
         }

         return score;


        
    }
};