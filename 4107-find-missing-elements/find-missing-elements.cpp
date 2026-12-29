class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        if(nums[n-1] - nums[0] == n-1) return { };
        vector<int>res;
        for(int i=0;i<n-1;i++){
            if(nums[i+1]- nums[i] == 1)continue;
            else{
                int diff = nums[i+1]-nums[i];
                while(diff > 1){
                    res.push_back(nums[i] + diff -1);
                    diff--;
                }
            }
        }
        sort(res.begin(), res.end());

        return res;
    }
};