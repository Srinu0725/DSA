class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long total_sum = 0;
        for(int i=0;i<n;i++){
            total_sum += nums[i];
        }
        long long pre = 0;
        long long mini = LLONG_MAX;
        int ans=0;

        for(int i=0;i<n;i++){
            pre += nums[i];
            long long suffix = total_sum - pre;
            long long preSum = pre/(i+1);
            long long suffixSum = (i== n-1) ? 0 : suffix/(n-i-1);

            long long diff = abs(preSum - suffixSum);

            if(diff == 0){
                return i;
            }

            if(diff < mini){
                mini = diff;
                ans =i;
            }

        }
        return ans;
    }
};