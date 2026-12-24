class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size())
            return false;
        unordered_map<int, int> lCharVsCount;
        int count  = 0;
        for(const auto st: s)
        {
            int i = st - 'a';
            if(lCharVsCount.contains(i))
                lCharVsCount[i]++;
            else
                lCharVsCount[i] = 1;
            count++;
        }
        for(const auto st: t)
        {
            int i = st - 'a';
            if(lCharVsCount.contains(i))
            {
                lCharVsCount[i]--;
                if(lCharVsCount[i] == 0)
                    lCharVsCount.erase(i);
            }
            else
                return false;
            count--;
        }
        return count==0;
    }
};
