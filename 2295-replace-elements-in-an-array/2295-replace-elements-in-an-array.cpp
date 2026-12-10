class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]=i;
        }
        for(auto& it:operations){
            int newnum=it[1];
            int oldnum=it[0];
            int idx=mpp[oldnum];
            mpp[newnum]=idx;
            nums[idx]=newnum;
            mpp.erase(oldnum);
        }
        return nums;
    }
};