class Solution {
public:
    int findNonMinOrMax(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        if(nums.size() == 0 || nums.size() == 1 || nums.size() == 2){
            return -1;
        }
        // for(int i=0;i<nums.size();)
        return nums[1];
    }
};