class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        int i = 0;
        int j = n - 1;
        vector<vector<int>> ans;

        while (j - i >= 3) {
            int l = i + 1;
            int r = j - 1;

            while (l < r) {
                long long sum = (long long)nums[i] + nums[l] + nums[r] + nums[j];
                if (sum == target) {
                    ans.push_back({nums[i], nums[l], nums[r], nums[j]});
                    l++;
                    r--;
                } else if (sum < target) {
                    l++;
                } else {
                    r--;
                }
            }

            if (j - i == 3) {
                i++;
                j = n;
            }
            j--;
        }

        sort(ans.begin(), ans.end());
        ans.erase(unique(ans.begin(), ans.end()), ans.end());
        return ans;
    }
};