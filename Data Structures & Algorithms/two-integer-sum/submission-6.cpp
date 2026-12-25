class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> num_index{};
        for (int i{}; i < nums.size(); ++i){
            int diff = target - nums[i];
            if (num_index.contains(diff)){
                return {num_index[diff], i};
            }
            num_index[nums[i]] = i;
        }
        return {0, 0};
    }
};
