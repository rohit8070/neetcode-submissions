class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int, int> mpp;
        for(int i = 0; i < nums.size(); i++) {
            int num = nums[i];
            int needMore = target - num;
            if(mpp.find(needMore) != mpp.end()) {
                return {mpp[needMore], i};
            }
            mpp[num] = i;
        }
        return {-1, -1};
    }
};
