class Solution {
   public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> set;

        for (const int& val : nums) {  // const to prevent modification
            if (set.contains(val)) 
                return true;
            set.insert(val);
        }

        return false;
    }
};