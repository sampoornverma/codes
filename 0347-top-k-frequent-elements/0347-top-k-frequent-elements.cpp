class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]]++;
        }
        
        vector<vector<int>> mid;
        for (auto it : mp) {
            mid.push_back({it.second, it.first});
        }
        
        sort(mid.rbegin(), mid.rend());
        
        vector<int> ans;
        for (int i = 0; i < k && i < mid.size(); i++) {
            ans.push_back(mid[i][1]); 
        }
        
        return ans;
    }
};