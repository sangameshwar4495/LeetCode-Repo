class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(nums.begin(), nums.end());

        for(int i=0; i<n; i++){
            ans[i]*=ans[i];
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};