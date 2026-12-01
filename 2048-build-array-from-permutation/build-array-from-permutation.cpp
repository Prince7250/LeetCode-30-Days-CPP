class Solution {
public:
    vector<int> buildArray(vector<int>& nums) {
        vector<int> ins(nums.size());
        for(int i = 0; i < nums.size(); i++){
          ins[i] = nums[nums[i]];
        }
        return ins;
    }
};