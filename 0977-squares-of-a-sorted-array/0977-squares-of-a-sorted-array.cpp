class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        int i=0;
        int j=n-1;
        int idx = n-1;
        while(i<=j){
            if( abs(nums[i]) > abs(nums[j]) ){
                ans[idx] = nums[i]*nums[i];
                i++;
                idx--;
            }else{
                ans[idx] = nums[j]*nums[j];
                j--;
                idx--;
            }

        }
        return ans;
    }
};