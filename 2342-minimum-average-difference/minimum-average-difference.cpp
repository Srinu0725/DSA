class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long>pre(n);
        vector<long long>suffix(n);
        pre[0] = nums[0];
        suffix[n-1] = nums[n-1];
        for(int i=1;i<n;i++){
            pre[i] = pre[i-1]+nums[i];
        }

        for(int i=n-2;i>=0;i--){
            suffix[i] = suffix[i+1]+nums[i];
        }
        long long mini = LLONG_MAX;
        int ans=0;

        for(int i=0;i<n;i++){
            long long preSum = pre[i]/(i+1);
            long long suffixSum = (i== n-1) ? 0 : suffix[i+1]/(n-i-1);

            long long diff = abs(preSum - suffixSum);

            if(diff < mini){
                mini = diff;
                ans =i;
            }

        }

        return ans;




    }
};