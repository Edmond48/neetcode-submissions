class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map target_map = map<int, size_t>();
        for (size_t i = 0; i < nums.size(); ++i) {
            auto found = target_map.find(target - nums[i]);
            if (found == target_map.end()) {
                target_map[nums[i]] = i;
            } else {
                return {
                    static_cast<int>(found->second), 
                    static_cast<int>(i)};
            }
        }
        return {0,0};
    }
};
