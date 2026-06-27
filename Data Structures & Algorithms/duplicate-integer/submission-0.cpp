class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        map<int, int> freq = map<int, int>();
        for (size_t i = 0; i < nums.size(); i++) {
            if (auto res = freq.find(nums[i]); res == freq.end()) {
                freq[nums[i]] = 1;
            } else {
                return true;
            }
        }
        return false;
    }
};