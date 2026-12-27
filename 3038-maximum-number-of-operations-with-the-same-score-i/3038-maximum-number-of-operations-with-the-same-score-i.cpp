class Solution {
public:
    int maxOperations(vector<int>& nums) {
        int count = 0;
        if(nums.size() < 2){
            return 0;
        }
        else{
            count = 1;
        }
        int sum = nums[0]+nums[1];
        for(int i=3;i<nums.size();i+=2){
            if(nums[i]+nums[i-1] == sum){
                count++;
            }
            else if(nums[i]+nums[i-1] != sum){
                return count;
            }
        }

        return count;
    }
};