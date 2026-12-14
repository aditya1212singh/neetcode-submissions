class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::map<int, int> myMap;
        for (int n : nums) {
            if (myMap.find(n) != myMap.end()) { return true; }
            myMap[n] = 1;
        }
        return false;
    }
};