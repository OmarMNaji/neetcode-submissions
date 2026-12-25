class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()){
            return false;
        }
        std::unordered_map<char, int> char_freq1{};
        std::unordered_map<char, int> char_freq2{};
        for (int i{}; i < s.size(); ++i){
            char_freq1[s[i]]++;
            char_freq2[t[i]]++;
        }
        if (char_freq1 == char_freq2){
            return true;
        }
        return false;
    }
};
