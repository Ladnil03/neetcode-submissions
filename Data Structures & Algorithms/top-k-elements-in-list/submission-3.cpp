class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> seen;
        for (auto ele : nums) {
            seen[ele]++;
        }

        priority_queue<pair<int, int>> pq;

        for (auto it : seen) {
            pq.push({it.second, it.first}); 
        }

        vector<int> result;
        while (k--) {
            result.push_back(pq.top().second);
            pq.pop();
        }

        return result;
    }
};
