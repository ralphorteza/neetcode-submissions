class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> holder;

        for (int i =0; i < nums.size(); i++) {
            int diff = target - nums[i];

            if (holder.contains(diff)) {
                return vector<int> {holder.at(diff),i};
            }

            holder[nums[i]] = i;
        }

        return vector<int> {0,0};
    }
};
