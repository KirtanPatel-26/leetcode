class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left = 0;
        int zero = 0;
        int maxi = 0;

        for(int right = 0;right<nums.size();right++){
            if(nums[right] == 0){
                zero++;
            }

            while(zero > k){
                if(nums[left] == 0){
                    zero--;
                }
                left++;
            }

            int length = right-left+1;

            if(length > maxi){
                maxi = length;
            }
        }

        return maxi;
    }
};