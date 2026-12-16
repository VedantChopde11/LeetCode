class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        vector<int> pre(n,1);
        vector<int> suf(n,1);
        
        bool f = true;

        for(int i = 1; i < n; i++){
            if(nums[i-1] > nums[i]){
                f = false;
                break;
            }
        }

        if(f) return n;

        for(int i = 1; i < n; i++){
            if(nums[i-1] <= nums[i]){
                pre[i]= pre[i-1] + 1;
            }
            else pre[i] = 1;
        }

        for(int i = n-2; i >= 0; i--){
            if(nums[i+1] >= nums[i]){
                suf[i] = suf[i+1] + 1;
            }
            else suf[i] = 1;
        }

        int maxi = 1;

        for(int i = 0; i < n; i++){
            if(i > 0){
                maxi = max(maxi, pre[i-1]+1);
            }
            if(i+1 < n){
                maxi = max(maxi, suf[i+1]+1);
            }
            if(i > 0 && i+1 < n && nums[i-1] <= nums[i+1]){
                maxi = max(maxi, pre[i-1] + 1 + suf[i+1]);
            }
        }
        return maxi;

    }
};