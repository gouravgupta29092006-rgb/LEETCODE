class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // Step 1: Count frequencies
        unordered_map<int,int> freq;
        for (int num : nums) {
            freq[num]++;
        }

        // Step 2: Use a max heap (priority queue) based on frequency
        priority_queue<pair<int,int>> pq;
        for (auto& p : freq) {
            pq.push({p.second, p.first}); // {frequency, number}
        }

        // Step 3: Extract top k elements
        vector<int> result;
        for (int i = 0; i < k; i++) {
            result.push_back(pq.top().second);
            pq.pop();
        }

        return result;
    }
};
