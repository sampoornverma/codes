class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> arr(26, 0);
        for (char c : s) {
            arr[c - 'a']++;
        }
        sort(arr.begin(), arr.end());
        int deletions = 0;
        for (int i = 0; i < 26 - k; i++) {
            deletions += arr[i];
        }
        return deletions;
    }
};