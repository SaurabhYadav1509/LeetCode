class Solution {
public:
    int busyStudent(vector<int>& startTime, vector<int>& endTime, int queryTime) {
        int n = startTime.size();
        int m = endTime.size();
        int k = queryTime;
        int count =0;
        
        for (int i=0; i<n; i++){
            if (startTime[i] <= k && k <= endTime[i])
            count++;
        }
        return count;
    }
};