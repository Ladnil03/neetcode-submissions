class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> anagramMap;
        vector<vector<string>> ans;
        
        for (const string& s : strs) {
            vector<int> count(26, 0);
            for (char c : s) {
                count[c - 'a']++;
            }

            string key = "";
            for (int i = 0; i < 26; i++) {
                key += to_string(count[i]) + ",";
            }
            
            anagramMap[key].push_back(s);
        }
        
        for (const auto& pair : anagramMap) {
            ans.push_back(pair.second);
        }
        
        return ans;
    }
};
