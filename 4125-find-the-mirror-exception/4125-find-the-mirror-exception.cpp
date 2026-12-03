class Solution {
public:

    int rev(int n) {
        string s = to_string(n);
        reverse(s.begin(), s.end());
        return stoi(s);
    }

    int findMirrorException(vector<int>& nums) {

        unordered_map<int,int> mp;
        for (int i=0; i<nums.size(); i++) {
            mp[nums[i]]++;
        }

        for (int i=0; i<nums.size(); i++) {

            int reversed = rev(nums[i]);
            if (mp.find(reversed) == mp.end()) {
                return nums[i];
            }
        }
        return -1;
    }
};