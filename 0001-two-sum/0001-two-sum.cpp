class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> un;
        int n = nums.size();
        int count = 0;

        for(int i=0;i<n;i++){
            count = target-nums[i];

            if(un.find(count) != un.end()){
                return {un[count], i};
            }
            un[nums[i]] = i;
        }
        return {};
    }
};