class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> seen1;
        unordered_map<char, int> seen2;

        for (char x : s) {
            seen1[x] += 1;
        }

        for (char y : t) {
            seen2[y] += 1;
        }

        return seen1 == seen2;
    }
};
