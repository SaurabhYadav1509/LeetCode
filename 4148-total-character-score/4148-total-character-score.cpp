
class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        
        int ans = 0;

        for (int i = 0; i < chars.size(); i++) {

            char ch = chars[i];
            int count = 0;

            for (int j=0; j<word.size(); j++) {

                if (word[j] == ch && count < limits[i]) {
                    count++;
                    ans++;
                }
            }
        }
        return ans;
    }
};
