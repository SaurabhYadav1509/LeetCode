class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int count = 0;
        int i = 0;
        while (i < n){
            if (hamsters[i] == 'H'){
                if (i<n && hamsters[i+1] == '.'){
                i += 3;
                count++;
                }

                else if(i-1 >= 0 && hamsters[i-1] == '.'){
                i++;
                count++;
                }
                else 
                return -1;
            }
            else
            i++;
        }
        return count;
    }
};