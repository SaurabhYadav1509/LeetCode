class Solution {
public:
    int secondHighest(string s) {
        vector<int> arr;

        for (auto ch : s){
            if (isdigit(ch))
            arr.push_back(ch-'0');
        }
        
        int n = arr.size();
        if (n == 0) return -1;
        int first = *max_element(arr.begin(), arr.end());
        int second = INT_MIN;
        
        for (int i=0; i<n; i++){
            if (arr[i] == first) continue;
            else{
                if (arr[i] > second)
                second = arr[i];
            }
        }
        return second == INT_MIN ? -1 : second; 
    }
};