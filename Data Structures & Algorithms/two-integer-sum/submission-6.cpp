class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> lmap {};

        for(int i = 0; i<nums.size(); i++)
        {
            if(lmap.find(target-nums[i]) != lmap.end())
            {
                return {lmap[target-nums[i]], i};
            }
            else
            {
                lmap.insert({nums[i], i});
            }
        }
        return {};
    }
};
