class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        vector<long long> pre(n);
        long long curr = 0;
        for (int i=0; i<n; i++) {
            curr += nums[i];
            pre[i] = curr;
        }

        vector<long long> suff(n, 0);
        long long prev = 0;
        for (int i=n-2; i>=0; i--) {
            prev += nums[i+1];
            suff[i] = prev;
        }

        int ans = INT_MAX;
        int idx = 0;

        for (int i=0; i<n; i++) {

            long long left = pre[i] / (i+1);
            long long right = 0;

            if (i != n-1) {
                right = suff[i] / (n-i-1);
            }

            int avg = abs(left - right);

            if (avg < ans) {
                ans = avg;
                idx = i;
            }
        }
        return idx;
    }
};