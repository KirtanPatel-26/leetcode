class Solution {
public:
    int findClosestNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int diff = INT_MAX;
        int ans = 0;

        for(int i=0;i<nums.size();i++){
            if(abs(nums[i]) <= diff){
                diff = abs(nums[i]);
                ans = nums[i];
            }
        }

        return ans;
    }
};