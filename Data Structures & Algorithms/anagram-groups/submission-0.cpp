class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> outer;
        unordered_map<string, vector<string>> m;
        for (int i = 0; i < strs.size(); i++) {
            string s = strs[i];
            string x = s;
            sort(x.begin(), x.end());
            if (m.find(x) != m.end()) {
                m[x].push_back(s);
            }
            else { m[x] = {s}; }
        }

        for (auto& pair : m) {
            outer.push_back(pair.second);
        }
        return outer;
    }
};
