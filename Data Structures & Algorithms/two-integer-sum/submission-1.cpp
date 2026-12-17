class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // vector<int> ans = {0, 0};
        // for(int i = 0; i < nums.size(); i++) {
        //     for( int j = 0; j< nums.size(); j++) {
        //         if( i == j) continue;
        //         if(nums[i] + nums[j] == target) {
        //             ans[0] = i;
        //             ans[1] = j;
        //             return ans;
        //         }
                
        //     }
        // }
        // return ans;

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
