class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        long long l=0,sum=0,maxi=0;
        unordered_set<int>set;
        for(int r=0;r<nums.size();r++){
            while(set.size()==k||set.count(nums[r])){
                sum-=nums[l];
                set.erase(nums[l]);
                l++;
            }
            sum+=nums[r];
            set.insert(nums[r]);
            if(set.size()==k){
                maxi=max(maxi,sum);
            }
            
        }
        return maxi;
    }
};