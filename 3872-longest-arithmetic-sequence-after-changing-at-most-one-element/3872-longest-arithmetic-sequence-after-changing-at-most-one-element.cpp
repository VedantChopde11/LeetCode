class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 1), right(n, 1);

        for(int i = 1; i < n; i++){
            if (i >= 2 && nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]){
                left[i] = left[i - 1] + 1;
            }
            else{
                left[i] = 2;
            }
        }
        for(int i = n - 2; i >= 0; i--){
            if(i + 2 < n && nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]){
                right[i] = right[i + 1] + 1;
            } 
            else{
                right[i] = 2;
            }
        }

        int ans = 2;

        for(int i = 0; i < n; i++){
            ans = max(ans, left[i]);
        }
        for(int i = 0; i < n; i++){
            if(i > 0){
                ans = max(ans, left[i - 1] + 1);
            }
            if(i+1 < n){
                ans = max(ans, right[i + 1] + 1);
            }
            if(i > 0 && i + 1 < n){
                int sum = nums[i - 1] + nums[i + 1];
                if (sum % 2 == 0){
                    int x = sum / 2;
                    int d = nums[i + 1] - x;

                    int len = 1;
                    if(i >= 2 && nums[i - 1] - nums[i - 2] == d){
                        len += left[i - 1];
                    } 
                    else{
                        len++;
                    }
                    if(i + 2 < n && nums[i + 2] - nums[i + 1] == d) {
                        len += right[i + 1];
                    } 
                    else{
                        len++;
                    }
                    ans = max(ans, len);
                }
            }
        }
        return min(ans, n);    
    }
};