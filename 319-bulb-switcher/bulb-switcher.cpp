class Solution {
public:
    int bulbSwitch(int n) {
        long long  ans=0;
        for(long long i=1;i<=n;i++){
            if(i*i <=n){
                ans++;
            }
        }

        return ans;
       

    }
};