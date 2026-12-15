
class Solution {
public:
    string findCommonResponse(vector<vector<string>>& responses) {
        unordered_map<string, int> mp;

        for (auto &day : responses) {
            
            unordered_set<string>st(day.begin(), day.end());
            for (auto &s : st) {
                mp[s]++;
            }
        }

        string ans = "";
        int maxi = 0;
        for (auto &x : mp) {

            if (x.second > maxi) {
                maxi = x.second;
                ans = x.first;
            }
            else if (x.second == maxi && x.first < ans) {
                ans = x.first;
            }
        }
        return ans;
    }
};
