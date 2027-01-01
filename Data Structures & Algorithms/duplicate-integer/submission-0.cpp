class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> S(nums.begin(), nums.end());
        return S.size()!=nums.size();
    }
};