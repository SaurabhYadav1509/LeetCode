class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<int> ans;

        int mini = *min_element(nums.begin(), nums.end());
        int maxi = *max_element(nums.begin(), nums.end());
        
        unordered_map<int, int>mp;
        for (auto x : nums) mp[x]++;
        
        for (int i=mini+1; i<maxi; i++){
            if (mp.find(i) != mp.end()) continue;
            else ans.push_back(i);
        }
        return ans;
    }
};