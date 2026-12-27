class Solution {
public:
    string multiply(string num1, string num2) {
        int n = num1.size();
        int m = num2.size();
        string res = "";
        vector<int>ans(n+m,0);

        for(int i=n-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                int digit1 = num1[i] - '0';
                int digit2 = num2[j] - '0';
                int mul = digit1 * digit2;
                
                int sum  = mul + ans[i+j+1];
                ans[i+j+1] = sum%10;
                ans[i+j] += sum/10;
            }
        }
        bool start = false;
        int i=0;
        while(i < n+m){
            if(ans[i] !=0){
                start = true;
            }
            if(start){
                res += ans[i] + '0';
            }
            i++;
        }
        
        if(!start) return "0";
        return res;
    }
};