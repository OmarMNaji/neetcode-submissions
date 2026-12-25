class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_map<int, int> num_freq{};
        for (const auto& num : nums){
            if (++num_freq[num] > 1){
                return true;
            }
        }
        return false;
    }
};