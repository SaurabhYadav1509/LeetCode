class Solution {
public:
    string sortSentence(string s) {
        
        stringstream ss(s);
        string x;
        
        unordered_map<int, string>mp;
        while(ss >> x){
            int r = x[x.size()-1] - '0';
            // remove the digit from string
            x.pop_back();
            mp[r] = x;
        }
        
        string ans = "";
        for (int i=1; i<=mp.size(); i++){
           ans += mp[i] + " ";
        }
        ans.pop_back();
        return ans;
    }
};