class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int> keys;

        for (int i =0; i < nums.size(); i++) {
            int curr = nums[i];

            keys[curr] += 1;

            if (keys[curr] > 1) return true;
        }

        return false;
    }
};