class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, bool> seen;

        for (int x : nums) {
            if (seen[x]) {
                return true;
            } // else

            seen[x] = true;     
        }
        return false;
    }
};