class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;
        if(n==0) return ans;

        // Sort
        sort(nums.begin(), nums.end());

        // Frequency count
        int freq = 1;

        for (int i = 1; i <= n; i++) {

            if (i<n && nums[i] == nums[i - 1]) {
                freq++;
            }
            else {
                if (freq > n / 3) {
                    ans.push_back(nums[i-1]);
                }
                freq = 1;
            } 
        }

        return ans;
    }
};