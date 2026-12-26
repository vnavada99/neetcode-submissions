class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> lmap {};

        for(const auto num: nums)
        {
            lmap[num]++;
        }

        vector<vector<int>> res(nums.size());

        for(const auto [key, val]: lmap)
        {
            res[val-1].emplace_back(key);
        }
        vector<int> fres{};
        for(int i = res.size()-1; i>=0; i--)
        {
            for(auto& num: res[i])
            {
                fres.emplace_back(num);
                k--;
                if(k==0)
                {
                    return fres;
                }
            }
        }
        return fres;
    }
};
