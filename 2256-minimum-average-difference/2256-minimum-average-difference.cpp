class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long int preSum = 0;
        long int n = nums.size();

        for(int num : nums){
            preSum += num;
        }
        long int minAvg = LLONG_MAX;
        int idx = -1;
        long int prevSum = 0;

        for(int i = 0; i < n; i++){
            prevSum += nums[i];
            long int preNAvg = prevSum / (i + 1);
            long int postNAvg = (i != n - 1 ? ((preSum - prevSum) / (n - i - 1)) : preSum - prevSum);

            long int diff = abs(preNAvg - postNAvg);
            if(diff < minAvg){
                minAvg = diff;
                idx = i;
            }
        }

        return idx;
    }
};