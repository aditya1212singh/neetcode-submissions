class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> result;
        unordered_map<int, int> m;

        for (int i = 0; i < nums.size(); i++) {
            int x = nums[i];
            if (m.find(target - x) != m.end()) {
                result.push_back(m[target - x]);
                result.push_back(i);
                return result;
            }
            m[x] = i;
        }
        return result;
    }
};
