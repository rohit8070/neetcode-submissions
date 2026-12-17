class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        // for(int i = 0; i<nums.size(); i++) {
        //     for(int j = i+1; j<nums.size(); j++)
        //     if(nums[i] == nums[j]) return true;
        // }
        int i = 0;
        int j = 1;
        sort(nums.begin(), nums.end());
        while(true) {
            if(j<nums.size()&& i<nums.size()&&nums[j] == nums[i]) {
                return true;
            } else {
                if(j>=nums.size()) {
                    return false;
                } else {
                    i++;j++;
                }
            }
            
        }

        return false;
    }
};