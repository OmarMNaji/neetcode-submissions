class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> num_index{};
        for (int i{}; i < nums.size(); ++i){
            num_index[nums[i]] = i;
        }
        for (int i{}; i < nums.size(); ++i){
            if (num_index.contains(target - nums[i]) and num_index[target - nums[i]] != i){
                return {i, num_index[target - nums[i]]};
            }
        }
        return {0, 0};
    }
};
