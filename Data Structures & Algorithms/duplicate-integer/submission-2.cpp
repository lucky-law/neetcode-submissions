class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int> map;

        for (const int& val : nums) { // const to prevent modification
            if (map.find(val) != map.end())
                return true;
            map[val] = val;
        }

        return false;
    }
};