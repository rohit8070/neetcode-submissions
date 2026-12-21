class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> um;
        vector<int> ans;

        for(int i = 0; i < nums.size(); i++) {
            int first = nums[i];
            int second =  target - first;

            if(um.find(second) != um.end()) {
                ans.push_back(um[second]);
                ans.push_back(i);
                
                break;
            }
                um[first] = i;
            
        }
        return ans;
    }
};
