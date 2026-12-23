class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        unordered_map<int, int> freq;
        long long ans = 0;

        for(int x : nums) {
            if(freq[x] >= 1) {
                ans++;
            }

            freq[x]++;
        }

        return ans;
    }
};