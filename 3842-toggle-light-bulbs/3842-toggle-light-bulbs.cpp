class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int arr[101]={0};
        vector<int> ans;
        int n=bulbs.size();
        for(int i=0;i<n;i++){
            arr[bulbs[i]]++;
        }
        for(int i=1;i<101;i++){
            if(arr[i]%2!=0)
                ans.push_back(i);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};