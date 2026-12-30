class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int>mp;
        for (auto x : arr) mp[x]++;
        
        vector<string> ans;
        for (auto x : arr){
            if (mp[x] == 1) {
                ans.push_back(x); 
            }
        }

        int n = ans.size();
        for (int i=0; i<n; i++){
            if (i == k-1) 
            return ans[i];
        }
        
        return "";
    }
};