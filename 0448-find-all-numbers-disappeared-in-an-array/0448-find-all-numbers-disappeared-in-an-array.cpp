class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        for(int i=0; i<n; i++){
            int idx = nums[i];
            if(idx>0){
                idx-=1;
            }else{
                idx = -idx-1;
            }
            if(nums[idx]>0) nums[idx] = -nums[idx];
        }
        vector<int> ans;
        for(int i=0; i<n; i++){
            if(nums[i]>0){
                ans.push_back(i+1);
            }
        }
        return ans; 
    }
};