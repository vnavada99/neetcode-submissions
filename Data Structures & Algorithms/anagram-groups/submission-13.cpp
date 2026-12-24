class Solution {
    string makeKey(const string& st)
    {
        string res = "";
        vector<int> lkey(26, 0);
        for(const auto& s : st)
        {
            lkey[s-'a']++;
        }
        for(auto i : lkey)
            res += ','+ to_string(i);
        
        return res;
    }
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> lres{};

        for(const auto& st: strs)
        {
            string key = makeKey(st);
            lres[key].emplace_back(st);
        }
        vector<vector<string>> res{};
        for(auto& [key,val]: lres)
            res.emplace_back(val);

        return res;
    }
};
