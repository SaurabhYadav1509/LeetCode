class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        unordered_map <int, int>mp;

        for (auto x : nums) mp[x]++;

        vector<int> ans;
        int threshold = n/3;
        for (auto x : mp){
            if (x.second > threshold) ans.push_back(x.first);
        }
        return ans;        
    }
};