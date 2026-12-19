class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> result;
        unordered_map<int, int> m;
        for (int x : nums) {
            m[x]++;
        }

        for (int i = 0; i < k; i++) {
            int max = 0;
            for (auto& [elem, freq] : m) {
                if (max < freq) { max = freq; }
            }
            for (auto& pair : m) {
                if (pair.second == max) {
                    result.push_back(pair.first);
                    pair.second = 0;
                    break;
                }
            }
            
        }
        return result;
    }
};
