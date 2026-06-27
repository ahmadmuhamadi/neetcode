class Solution {
public:
    bool isAnagram(string s, string t) {
        //  sort(s.begin(), s.end());
        //  sort(t.begin(), t.end());
        // std::unordered_set<char> sset();std::unordered_set<char> tset(); 
        if(s.length()!= t.length()){
            return false;
        }
        std::unordered_map<char, int> freq_map;
        for (char c : s) {
            freq_map[c]++;
        }
        for (char c : t) {
            freq_map[c]--;
            if (freq_map[c] < 0) {
                return false;
            }
        }
        return true;
    }
};
