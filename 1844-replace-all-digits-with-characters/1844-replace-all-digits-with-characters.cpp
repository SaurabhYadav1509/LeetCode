class Solution {
public:

    string replaceDigits(string s) {
        int n = s.size();
        
        string ans = "";
        for (int i=0; i<n; i++){
            char ch = s[i];
          if ( (int)ch >= 48 && (int)ch <= 57 ){
            ans += ( s[i-1] + (ch-'0') );
          }
          else ans += ch;
        }
        return ans;
    }
};