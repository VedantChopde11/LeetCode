class Solution {
public:

    long long digitsum(int num){
        long long sum = 0;

        while(num){
            int d = num%10;
            sum += d;
            num = num / 10;
        }
        return sum; 
    }
    
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();

        vector<long long> arr(n);

        for(int i = 0; i < n; i++){
            arr[i] = digitsum(nums[i]);
        }

        unordered_map<long long,vector<long long>>mpp;

        for(int i = 0; i < n; i++){
            mpp[arr[i]].push_back(i);
        }

        long long ans = 0;
        for(auto &it : mpp){
            int t = it.second.size();
            int j = 0;

            for(int i = 0; i < t; i++) {
                while(j < t && it.second[j] - it.second[i] < d) {
                    j++;
                }
                ans += t - j;
            }
        }
        return ans;

        
    }
};