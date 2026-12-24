class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int> lset = {};
        for(const auto num: nums)
        {
            if(lset.contains(num))
            {
                return true;
            }
            lset.insert(num);
        }
        return false;
    }
};